# VIctory-NVIDIA (`rtx-rolling-0712`)

NVIDIA GeForce RTX fork of the open-source **VIctory** compatibility layer (foxhound lineage), integrating Streamline DLSS Super Resolution, 2x–6x Frame Generation, NaN shader scrubbing, and 8 GB / 12 GB+ VRAM budgets.

<p align="center">
<img width="640" height="360" alt="images1" src="https://github.com/user-attachments/assets/bc2313dc-c73d-4639-9e95-7199f47b4a9e" />
<img width="640" height="360" alt="images2" src="https://github.com/user-attachments/assets/a5faa1fb-9be2-46c2-b113-b9d5768ddbb6" />


> [!CAUTION]
> No copyrighted title files, console firmware, or signed NVIDIA Streamline DLLs are distributed in this repo. Supply your own legally dumped files and official NVIDIA SDK libraries locally.

## Hotkeys & RTX Safeguards

| Control / Pass | Behavior |
| --- | --- |
| **`F1` Live Menu** | Switches DLSS Super Resolution quality, 2x–6x Frame Generation, and 1440p render scale on the fly |
| **`F3` Telemetry** | Displays frametime pacing, VRAM residency, and shader pre-warming counters |
| **NaN Scrubbing** | Filters invalid shader outputs causing RTX open-water block artifacts and color banding |
| **Memory Presets** | Selects 8 GB (Series S) or 12 GB+ (Series X) pool budgets via `configs/rtx_profile.ini` |

<table>
  <tr>
<img width="743" height="413" alt="images3" src="https://github.com/user-attachments/assets/a87af46a-d0c6-4959-939c-2facee87162b" />
<img width="1920" height="1080" alt="images4" src="https://github.com/user-attachments/assets/8d4fdab8-d8e5-44c2-a3c4-65232ed0f672" />

  </tr>
</table>

## Verifying `VICTORY_DLSS_DIR` (C++20)

Point `VICTORY_DLSS_DIR` to the NVIDIA Streamline SDK `lib/Windows_x86_64/rel` folder containing signed `nvngx_dlss.dll` and `sl.interposer.dll`, then run the C++ preflight tool (`docs/rtx_tuning.md`):

```bash
cmake -B build && cmake --build build
./build/streamline_check configs/rtx_profile.ini
```

<p align="center">
 ![Uploading images5.png…]()

