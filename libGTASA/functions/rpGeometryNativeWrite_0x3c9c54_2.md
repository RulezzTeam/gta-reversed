_Part 2 of 2_ | [Previous part](rpGeometryNativeWrite_0x3c9c54.md)

---

| 127 | 128 |
| 128 | 129 |
| 127 | 130 |
| 130 | 131 |
| 130 | 132 |
| 132 | 133 |
| 133 | 134 |
| 134 | 135 |
| 124 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 136 | 140 |
| 136 | 141 |
| 140 | 142 |
| 132 | 144 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |
| parameter | geometry | RpGeometry * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10001e39, 8) |
| global_write | addr: (unique, 0x10001691, 8) |
| global_write | addr: (unique, 0x100016a9, 8) |
| global_write | addr: (unique, 0x100001a6, 8) |
| global_write | addr: (unique, 0x100016e9, 8) |
| global_write | addr: (unique, 0x100016a1, 8) |
| global_write | addr: (unique, 0x100016b9, 8) |
| global_write | addr: (unique, 0x100016c9, 8) |
| global_write | addr: (unique, 0x10001e41, 8) |
| global_write | addr: (unique, 0x100016f9, 8) |
| global_write | addr: (unique, 0x100005a6, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10001e51, 8) |
| global_write | addr: (unique, 0x10001709, 8) |
| global_write | addr: (unique, 0x10001721, 8) |
| global_write | addr: (unique, 0x10000226, 8) |
| global_write | addr: (unique, 0x10001761, 8) |

## Call Graph

```mermaid
flowchart LR
    _rpGeometryNativeWrite["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller["_rpGeometryNativeWrite"]
    _rpGeometryNativeWrite_caller --> _rpGeometryNativeWrite
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    GetExtraColorPtr_callee["GetExtraColorPtr"]
    _rpGeometryNativeWrite -->|"call"| GetExtraColorPtr_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    GetExtraColorPtr_callee["GetExtraColorPtr"]
    _rpGeometryNativeWrite -->|"call"| GetExtraColorPtr_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    _rpGeometryNativeWrite -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    _rpGeometryNativeWrite -->|"call"| RpSkinGetVertexBoneWeights_callee
    RpSkinGeometryGetSkin_callee["RpSkinGeometryGetSkin"]
    _rpGeometryNativeWrite -->|"call"| RpSkinGeometryGetSkin_callee
    RpSkinGetVertexBoneWeights_callee["RpSkinGetVertexBoneWeights"]
    _rpGeometryNativeWrite -->|"call"| RpSkinGetVertexBoneWeights_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    RpSkinGetVertexBoneIndices_callee["RpSkinGetVertexBoneIndices"]
    _rpGeometryNativeWrite -->|"call"| RpSkinGetVertexBoneIndices_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    RwStreamWriteInt32_callee["RwStreamWriteInt32"]
    _rpGeometryNativeWrite -->|"call"| RwStreamWriteInt32_callee
    WriteStreamInfo_callee["WriteStreamInfo"]
    _rpGeometryNativeWrite -->|"call"| WriteStreamInfo_callee
    RwStreamWrite_callee["RwStreamWrite"]
    _rpGeometryNativeWrite -->|"call"| RwStreamWrite_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
    None_callee[""]
    _rpGeometryNativeWrite -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNativeWrite -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNativeWrite -->|"call"| None_callee
    None_callee[""]
    _rpGeometryNativeWrite -->|"call"| None_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    malloc_callee["malloc"]
    _rpGeometryNativeWrite -->|"call"| malloc_callee
    memcpy_callee["memcpy"]
    _rpGeometryNativeWrite -->|"call"| memcpy_callee
    free_callee["free"]
    _rpGeometryNativeWrite -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rpGeometryNativeWrite` | `—` | `0x329ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3c9cb0` | No | Yes | malloc |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3c9cc4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3c9d98` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3c9e18` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3c9e34` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3c9e3c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3c9ec4` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3c9efc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3c9f1c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3c9f24` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3c9fc8` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca0ec` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ca10c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ca114` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca1d8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ca1f4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ca1fc` | No | Yes | free |
| `GetExtraColorPtr` | `—` | `0x31ed30` | `0x3ca290` | No | Yes | GetExtraColorPtr |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca2c8` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ca2e8` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ca2f0` | No | Yes | free |
| `GetExtraColorPtr` | `—` | `0x31ed30` | `0x3ca390` | No | Yes | GetExtraColorPtr |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x3ca450` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x3ca460` | No | Yes | RpSkinGetVertexBoneWeights |
| `RpSkinGeometryGetSkin` | `—` | `0x31abd0` | `0x3ca478` | No | Yes | RpSkinGeometryGetSkin |
| `RpSkinGetVertexBoneWeights` | `—` | `0x3191c0` | `0x3ca47c` | No | Yes | RpSkinGetVertexBoneWeights |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca4bc` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca5a0` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ca5c0` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ca5c8` | No | Yes | free |
| `RpSkinGetVertexBoneIndices` | `—` | `0x31d110` | `0x3ca654` | No | Yes | RpSkinGetVertexBoneIndices |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca664` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca6ec` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ca70c` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ca714` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca7dc` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3ca830` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ca874` | No | Yes | free |
| `RwStreamWriteInt32` | `—` | `0x32e1b0` | `0x3ca8e0` | No | Yes | RwStreamWriteInt32 |
| `WriteStreamInfo` | `_rpGeometryStreamBuilder` | `0x31ee50` | `0x3ca900` | No | Yes | WriteStreamInfo |
| `RwStreamWrite` | `—` | `0x320450` | `0x3ca928` | No | Yes | RwStreamWrite |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ca934` | No | Yes | free |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3ca9a8` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3ca9ac` | No | No |  |
| `(const, 0xa3, 4)` | `—` | `(const, 0xa3, 4)` | `0x3ca9b4` | No | No |  |
| `(const, 0xa5, 4)` | `—` | `(const, 0xa5, 4)` | `0x3ca9b8` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3ca9ec` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3caa94` | No | Yes | malloc |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3caab4` | No | Yes | memcpy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3caabc` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e08` | — | — | DATA | No | Yes |
| `0x329abc` | _rpGeometryNativeWrite | — | COMPUTED_CALL | Yes | Yes |
| `0x86b668` | — | — | INDIRECTION | No | Yes |
| `0x89a420` | — | — | DATA | No | Yes |
