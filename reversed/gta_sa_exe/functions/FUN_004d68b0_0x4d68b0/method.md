# Function: `FUN_004d68b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d68b0` |
| **Signature** | `undefined FUN_004d68b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4d68b0\n0x4d68c1"]
    BB1["Block 1\n0x4d68c1\n0x4d68c1"]
    BB2["Block 2\n0x4d68c7\n0x4d68cd"]
    BB3["Block 3\n0x4d68d8\n0x4d68db"]
    BB4["Block 4\n0x4d68cf\n0x4d68d3"]
    BB5["Block 5\n0x4d68d5\n0x4d68d7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d68b0 | 0x4d68c1 | 0 | 1 |
| 1 | 0x4d68c1 | 0x4d68c1 | 2 | 2 |
| 2 | 0x4d68c7 | 0x4d68cd | 1 | 2 |
| 3 | 0x4d68d8 | 0x4d68db | 1 | 0 |
| 4 | 0x4d68cf | 0x4d68d3 | 1 | 1 |
| 5 | 0x4d68d5 | 0x4d68d7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d68b0["FUN_004d68b0"]
    FUN_006899f0_caller["FUN_006899f0"]
    FUN_006899f0_caller --> FUN_004d68b0
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_004d68b0
    FUN_0061bac0_caller["FUN_0061bac0"]
    FUN_0061bac0_caller --> FUN_004d68b0
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_004d68b0
    FUN_0061e8e0_caller["FUN_0061e8e0"]
    FUN_0061e8e0_caller --> FUN_004d68b0
    FUN_0073a530_caller["FUN_0073a530"]
    FUN_0073a530_caller --> FUN_004d68b0
    FUN_0060a9c0_caller["FUN_0060a9c0"]
    FUN_0060a9c0_caller --> FUN_004d68b0
    FUN_006784c0_caller["FUN_006784c0"]
    FUN_006784c0_caller --> FUN_004d68b0
    FUN_0065ef80_caller["FUN_0065ef80"]
    FUN_0065ef80_caller --> FUN_004d68b0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> FUN_004d68b0
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_004d68b0
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_004d68b0
    FUN_00642ae0_caller["FUN_00642ae0"]
    FUN_00642ae0_caller --> FUN_004d68b0
    FUN_0073db40_caller["FUN_0073db40"]
    FUN_0073db40_caller --> FUN_004d68b0
    FUN_0061bcb0_caller["FUN_0061bcb0"]
    FUN_0061bcb0_caller --> FUN_004d68b0
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_004d68b0
    FUN_00692e80_caller["FUN_00692e80"]
    FUN_00692e80_caller --> FUN_004d68b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006899f0` | `—` | `0x6899f0` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_0061bac0` | `—` | `0x61bac0` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_0061e8e0` | `—` | `0x61e8e0` |
| `FUN_0073a530` | `—` | `0x73a530` |
| `FUN_0060a9c0` | `—` | `0x60a9c0` |
| `FUN_006784c0` | `—` | `0x6784c0` |
| `FUN_0065ef80` | `—` | `0x65ef80` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_006240b0` | `—` | `0x6240b0` |
| `FUN_00642ae0` | `—` | `0x642ae0` |
| `FUN_0073db40` | `—` | `0x73db40` |
| `FUN_0061bcb0` | `—` | `0x61bcb0` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00692e80` | `—` | `0x692e80` |
| `FUN_00609650` | `—` | `0x609650` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_006859a0` | `—` | `0x6859a0` |
| `FUN_0061ff40` | `—` | `0x61ff40` |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_0067d7a0` | `—` | `0x67d7a0` |
| `FUN_0067ca40` | `—` | `0x67ca40` |
| `FUN_00679b80` | `—` | `0x679b80` |
| `FUN_00694390` | `—` | `0x694390` |
| `FUN_0061e3f0` | `—` | `0x61e3f0` |
| `FUN_0060b460` | `—` | `0x60b460` |
| `FUN_00620910` | `—` | `0x620910` |
| `FUN_0061c9b0` | `—` | `0x61c9b0` |
| `FUN_006b7280` | `—` | `0x6b7280` |
| `FUN_0063c770` | `—` | `0x63c770` |
| `FUN_00678370` | `—` | `0x678370` |
| `FUN_0061bbe0` | `—` | `0x61bbe0` |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_005f0250` | `—` | `0x5f0250` |
| `FUN_006c0590` | `—` | `0x6c0590` |
| `FUN_006883d7` | `—` | `0x6883d7` |
| `FUN_0048611b` | `—` | `0x48611b` |
| `FUN_006188b0` | `—` | `0x6188b0` |
| `FUN_00741fdd` | `—` | `0x741fdd` |
| `FUN_0062f397` | `—` | `0x62f397` |
| `FUN_0068a1d0` | `—` | `0x68a1d0` |

## Reference Graph

**Incoming:** 200 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61891e` | FUN_006188b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618933` | FUN_006188b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618948` | FUN_006188b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61895d` | FUN_006188b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a9cf` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a9de` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a9eb` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60a9fa` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa09` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa18` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa25` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa35` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa4a` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60aa59` | FUN_0060a9c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c04de` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a769` | FUN_0073a530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62f49d` | FUN_0062f397 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dcce` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73dce8` | FUN_0073db40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x609689` | FUN_00609650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b52c` | FUN_0060b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2d4a` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4a97` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f0269` | FUN_005f0250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bae3` | FUN_0061bac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bc40` | FUN_0061bbe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bcda` | FUN_0061bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620a07` | FUN_00620910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624688` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642bad` | FUN_00642ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64487d` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644b75` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678528` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67853c` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678641` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678653` | FUN_006784c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679b9c` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679bc7` | FUN_00679b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685c3e` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685dfb` | FUN_006859a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686827` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686862` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689a00` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692e9a` | FUN_00692e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692eaa` | FUN_00692e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6944fb` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69454f` | FUN_00694390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7314` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7326` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7338` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7351` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7363` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b7378` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b738c` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b73a7` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b73c2` | FUN_006b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b9ce6` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bb8ab` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e73a7` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c05ad` | FUN_006c0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689be4` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689c4b` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689d5d` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689dba` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689e9c` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689f29` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x689fa8` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a036` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a0bd` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a0da` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a0f2` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a10f` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a12c` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a144` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a15c` | FUN_006899f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48615e` | FUN_0048611b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486170` | FUN_0048611b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486182` | FUN_0048611b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486194` | FUN_0048611b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e938` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e955` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e96d` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e985` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e99d` | FUN_0061e8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61ffaf` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620048` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62009d` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6200b1` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620221` | FUN_0061ff40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c9c5` | FUN_0061c9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c9d2` | FUN_0061c9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c9df` | FUN_0061c9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c9ec` | FUN_0061c9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62546e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e405` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e412` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e421` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e42e` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61e43d` | FUN_0061e3f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x631004` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634daf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634dbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688674` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68867f` | FUN_006883d7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63c7c7` | FUN_0063c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c15f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cacc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cae4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64cafc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e1a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e1ba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6537cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66264e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662660` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662670` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662682` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662a99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66302d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66303f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66304f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663061` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ef95` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65efa4` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65efb1` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65efbe` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65efcb` | FUN_0065ef80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663ef6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663f15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663f34` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664908` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bfd7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x676d68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677316` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677958` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67837f` | FUN_00678370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x678393` | FUN_00678370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6783ae` | FUN_00678370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6790dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6790fc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679353` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x679611` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67962d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67bfd5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d3c9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ca69` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67ca7e` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67caab` | FUN_0067ca40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6806df` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6806f7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6807ab` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d7ae` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d7c3` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d865` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d889` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67d8ad` | FUN_0067d7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6851b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6851c4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b14c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b370` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b4d1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6910b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6910c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692e62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfa68` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfaed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfb92` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc00` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc10` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc20` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc32` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc44` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc6f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bfc88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7421c8` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7421fb` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7422ae` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7422c7` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7422e7` | FUN_00741fdd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df4d4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df627` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df636` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df645` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df656` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df66e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df6e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df6f6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df70a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df71e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a219` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a229` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a30b` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a322` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a412` | FUN_0068a1d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1a15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1a42` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1a5b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1a88` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c1ab5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4543b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
