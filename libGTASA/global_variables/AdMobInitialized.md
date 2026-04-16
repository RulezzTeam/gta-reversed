# Global `AdMobInitialized`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4f30` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** AdMobInitialized

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: AdMobInitialized
// Address:  0x9b4f30
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 AdMobInitialized;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4223f8` | OS_ServiceShowAd | — | READ | No |
| `0x42243c` | OS_ServiceGetAdState | — | READ | No |
| `0x4225d8` | Java_com_wardrumstudios_utils_WarAdMob_jniWarAdMob | — | WRITE | No |
