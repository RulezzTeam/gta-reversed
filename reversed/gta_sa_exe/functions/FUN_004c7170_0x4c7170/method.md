# Function: `FUN_004c7170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7170` |
| **Signature** | `undefined FUN_004c7170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7170\n0x4c7186"]
    BB1["Block 1\n0x4c7188\n0x4c7189"]
    BB2["Block 2\n0x4c718e\n0x4c71bd"]
    BB3["Block 3\n0x4c71c2\n0x4c722b"]
    BB4["Block 4\n0x4c722d\n0x4c72f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7170 | 0x4c7186 | 0 | 2 |
| 1 | 0x4c7188 | 0x4c7189 | 1 | 1 |
| 2 | 0x4c718e | 0x4c71bd | 2 | 1 |
| 3 | 0x4c71c2 | 0x4c722b | 2 | 2 |
| 4 | 0x4c722d | 0x4c72f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 11 |
| `fStack_14` | local | 11 |
| `fStack_18` | local | 11 |
| `fStack_1c` | local | 10 |
| `fStack_20` | local | 10 |
| `fStack_24` | local | 10 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `fStack_c` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar5` | local | 2 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar4` | local | 1 |
| `pfVar7` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4c6d90, 8) |
| call_arg | callee: (ram, 0x734a40, 8) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7c51a0, 8) |
| call_arg | callee: (ram, 0x7c5120, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x40fcf0, 8) |
| call_arg | callee: (ram, 0x40ede0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7170["FUN_004c7170"]
    FUN_0050d590_caller["FUN_0050d590"]
    FUN_0050d590_caller --> FUN_004c7170
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_004c7170
    FUN_005e65a0_caller["FUN_005e65a0"]
    FUN_005e65a0_caller --> FUN_004c7170
    FUN_006240b0_caller["FUN_006240b0"]
    FUN_006240b0_caller --> FUN_004c7170
    FUN_004c6d90_callee["FUN_004c6d90"]
    FUN_004c7170 -->|"call"| FUN_004c6d90_callee
    FUN_00734a40_callee["FUN_00734a40"]
    FUN_004c7170 -->|"call"| FUN_00734a40_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_004c7170 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_004c7170 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004c7170 -->|"call"| FUN_007edd90_callee
    FUN_007c51a0_callee["FUN_007c51a0"]
    FUN_004c7170 -->|"call"| FUN_007c51a0_callee
    FUN_007c5120_callee["FUN_007c5120"]
    FUN_004c7170 -->|"call"| FUN_007c5120_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_004c7170 -->|"call"| FUN_007edd90_callee
    thunk_FUN_01567080_callee["thunk_FUN_01567080"]
    FUN_004c7170 -->|"call"| thunk_FUN_01567080_callee
    thunk_FUN_01563af0_callee["thunk_FUN_01563af0"]
    FUN_004c7170 -->|"call"| thunk_FUN_01563af0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0050d590` | `—` | `0x50d590` |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_005e65a0` | `—` | `0x5e65a0` |
| `FUN_006240b0` | `—` | `0x6240b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004c6d90` | `—` | `0x4c6d90` | `0x4c7189` | No | No |  |
| `FUN_00734a40` | `—` | `0x734a40` | `0x4c7199` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x4c71db` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x4c71e6` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4c71fa` | No | No |  |
| `FUN_007c51a0` | `—` | `0x7c51a0` | `0x4c7248` | No | No |  |
| `FUN_007c5120` | `—` | `0x7c5120` | `0x4c7250` | No | No |  |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x4c7267` | No | No |  |
| `thunk_FUN_01567080` | `—` | `0x40fcf0` | `0x4c7283` | No | Yes | FUN_01567080 |
| `thunk_FUN_01563af0` | `—` | `0x40ede0` | `0x4c72e9` | No | Yes | FUN_01563af0 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x516e47` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50d5b2` | FUN_0050d590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6243aa` | FUN_006240b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e72ff` | FUN_005e65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
