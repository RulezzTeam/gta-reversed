# Function: `FUN_005f7e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f7e80` |
| **Signature** | `undefined FUN_005f7e80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5f7e80\n0x5f7e88"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f7e80 | 0x5f7e88 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401881, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f7e80["FUN_005f7e80"]
    FUN_00625e76_caller["FUN_00625e76"]
    FUN_00625e76_caller --> FUN_005f7e80
    FUN_0064b950_caller["FUN_0064b950"]
    FUN_0064b950_caller --> FUN_005f7e80
    FUN_0069d460_caller["FUN_0069d460"]
    FUN_0069d460_caller --> FUN_005f7e80
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_005f7e80
    FUN_004b96d0_caller["FUN_004b96d0"]
    FUN_004b96d0_caller --> FUN_005f7e80
    FUN_00600e20_caller["FUN_00600e20"]
    FUN_00600e20_caller --> FUN_005f7e80
    FUN_00464dcf_caller["FUN_00464dcf"]
    FUN_00464dcf_caller --> FUN_005f7e80
    FUN_0060b650_caller["FUN_0060b650"]
    FUN_0060b650_caller --> FUN_005f7e80
    FUN_00606ba0_caller["FUN_00606ba0"]
    FUN_00606ba0_caller --> FUN_005f7e80
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_005f7e80
    FUN_006cd2f0_caller["FUN_006cd2f0"]
    FUN_006cd2f0_caller --> FUN_005f7e80
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005f7e80
    FUN_00486300_caller["FUN_00486300"]
    FUN_00486300_caller --> FUN_005f7e80
    FUN_00465c20_caller["FUN_00465c20"]
    FUN_00465c20_caller --> FUN_005f7e80
    FUN_004bdb80_caller["FUN_004bdb80"]
    FUN_004bdb80_caller --> FUN_005f7e80
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_005f7e80
    FUN_00603afc_caller["FUN_00603afc"]
    FUN_00603afc_caller --> FUN_005f7e80
    FUN_00401881_callee["FUN_00401881"]
    FUN_005f7e80 -->|"call"| FUN_00401881_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00625e76` | `—` | `0x625e76` |
| `FUN_0064b950` | `—` | `0x64b950` |
| `FUN_0069d460` | `—` | `0x69d460` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_004b96d0` | `—` | `0x4b96d0` |
| `FUN_00600e20` | `—` | `0x600e20` |
| `FUN_00464dcf` | `—` | `0x464dcf` |
| `FUN_0060b650` | `—` | `0x60b650` |
| `FUN_00606ba0` | `—` | `0x606ba0` |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_006cd2f0` | `—` | `0x6cd2f0` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_00486300` | `—` | `0x486300` |
| `FUN_00465c20` | `—` | `0x465c20` |
| `FUN_004bdb80` | `—` | `0x4bdb80` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_00603afc` | `—` | `0x603afc` |
| `FUN_005f87a0` | `—` | `0x5f87a0` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_006860b4` | `—` | `0x6860b4` |
| `FUN_00601e00` | `—` | `0x601e00` |
| `FUN_006273e8` | `—` | `0x6273e8` |
| `FUN_00621300` | `—` | `0x621300` |
| `FUN_0063f970` | `—` | `0x63f970` |
| `FUN_00626fc0` | `—` | `0x626fc0` |
| `FUN_00670100` | `—` | `0x670100` |
| `FUN_004b7df0` | `—` | `0x4b7df0` |
| `FUN_006085e0` | `—` | `0x6085e0` |
| `FUN_0060e537` | `—` | `0x60e537` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00601640` | `—` | `0x601640` |
| `FUN_0063a890` | `—` | `0x63a890` |
| `FUN_005e4a00` | `—` | `0x5e4a00` |
| `FUN_004b9ff7` | `—` | `0x4b9ff7` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |
| `FUN_005fb470` | `—` | `0x5fb470` |
| `FUN_00622450` | `—` | `0x622450` |
| `FUN_00563d00` | `—` | `0x563d00` |
| `FUN_00622d50` | `—` | `0x622d50` |
| `FUN_006510d0` | `—` | `0x6510d0` |
| `FUN_0069d170` | `—` | `0x69d170` |
| `FUN_004b29e0` | `—` | `0x4b29e0` |
| `FUN_00689640` | `—` | `0x689640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401881` | `—` | `0x401881` | `0x5f7e88` | No | No |  |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b7dfa` | FUN_004b7df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608686` | FUN_006085e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd944` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdc5b` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bdc7e` | FUN_004bdb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f882f` | FUN_005f87a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ba59a` | FUN_004b9ff7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9736` | FUN_004b96d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb4cc` | FUN_005fb470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64baca` | FUN_0064b950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440607` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440adf` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601771` | FUN_00601640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603b5a` | FUN_00603afc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62247b` | FUN_00622450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6261b9` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6261c9` | FUN_00625e76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63a92a` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63aa94` | FUN_0063a890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e729` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fba2` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fd90` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63fea6` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640040` | FUN_0063f970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x600e40` | FUN_00600e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643af8` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6444fc` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644bc7` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6511a1` | FUN_006510d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e458` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670125` | FUN_00670100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670218` | FUN_00670100 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686b5c` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x601fca` | FUN_00601e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60b973` | FUN_0060b650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60e979` | FUN_0060e537 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d1cf` | FUN_0069d170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69d4c3` | FUN_0069d460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x606d23` | FUN_00606ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4bc7` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e4bdc` | FUN_005e4a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x465c6c` | FUN_00465c20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497d19` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4acb97` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5015` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c9e1` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62748c` | FUN_006273e8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x627587` | FUN_00626fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62c96c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62cf5a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62d21b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62130b` | FUN_00621300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x622d68` | FUN_00622d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63529f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64078d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x642075` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68980a` | FUN_00689640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68981b` | FUN_00689640 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f832c` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a18e` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a211` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46e238` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486491` | FUN_00486300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464ebb` | FUN_00464dcf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47a3e6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x480404` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aa03` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x474abf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x475a71` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482ae6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x563d4e` | FUN_00563d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b2a28` | FUN_004b29e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cd537` | FUN_006cd2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
