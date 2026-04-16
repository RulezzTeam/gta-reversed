# Function: `FUN_0056e8a4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e8a4` |
| **Signature** | `undefined FUN_0056e8a4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x56e8a4\n0x56e900"]
    BB1["Block 1\n0x56e902\n0x56e902"]
    BB2["Block 2\n0x56e909\n0x56e9bf"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e8a4 | 0x56e900 | 0 | 2 |
| 1 | 0x56e902 | 0x56e902 | 1 | 1 |
| 2 | 0x56e909 | 0x56e9bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_00000018` | local | 14 |
| `puVar1` | local | 1 |
| `puVar3` | local | 3 |
| `uVar2` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x541d70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x60a070, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x601420, 8) |
| call_arg | callee: (ram, 0x56dfb0, 8) |
| call_arg | callee: (ram, 0x539450, 8) |
| call_arg | callee: (ram, 0x56dfb0, 8) |
| call_arg | callee: (ram, 0x7369e0, 8) |
| call_arg | callee: (ram, 0x7399b0, 8) |
| call_arg | callee: (ram, 0x5668f0, 8) |
| call_arg | callee: (ram, 0x56dfb0, 8) |
| call_arg | callee: (ram, 0x566950, 8) |
| call_arg | callee: (ram, 0x45b150, 8) |
| call_arg | callee: (ram, 0x609c80, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e8a4["FUN_0056e8a4"]
    FUN_00401cec_caller["FUN_00401cec"]
    FUN_00401cec_caller --> FUN_0056e8a4
    FUN_00541d70_callee["FUN_00541d70"]
    FUN_0056e8a4 -->|"call"| FUN_00541d70_callee
    FUN_0060a070_callee["FUN_0060a070"]
    FUN_0056e8a4 -->|"call"| FUN_0060a070_callee
    FUN_00601420_callee["FUN_00601420"]
    FUN_0056e8a4 -->|"call"| FUN_00601420_callee
    FUN_0056dfb0_callee["FUN_0056dfb0"]
    FUN_0056e8a4 -->|"call"| FUN_0056dfb0_callee
    FUN_00539450_callee["FUN_00539450"]
    FUN_0056e8a4 -->|"call"| FUN_00539450_callee
    FUN_0056dfb0_callee["FUN_0056dfb0"]
    FUN_0056e8a4 -->|"call"| FUN_0056dfb0_callee
    FUN_007369e0_callee["FUN_007369e0"]
    FUN_0056e8a4 -->|"call"| FUN_007369e0_callee
    FUN_007399b0_callee["FUN_007399b0"]
    FUN_0056e8a4 -->|"call"| FUN_007399b0_callee
    FUN_005668f0_callee["FUN_005668f0"]
    FUN_0056e8a4 -->|"call"| FUN_005668f0_callee
    FUN_0056dfb0_callee["FUN_0056dfb0"]
    FUN_0056e8a4 -->|"call"| FUN_0056dfb0_callee
    FUN_00566950_callee["FUN_00566950"]
    FUN_0056e8a4 -->|"call"| FUN_00566950_callee
    thunk_FUN_01564640_callee["thunk_FUN_01564640"]
    FUN_0056e8a4 -->|"call"| thunk_FUN_01564640_callee
    FUN_00609c80_callee["FUN_00609c80"]
    FUN_0056e8a4 -->|"call"| FUN_00609c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401cec` | `—` | `0x401cec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00541d70` | `—` | `0x541d70` | `0x56e8a4` | No | No |  |
| `FUN_0060a070` | `—` | `0x60a070` | `0x56e8ed` | No | No |  |
| `FUN_00601420` | `—` | `0x601420` | `0x56e915` | No | No |  |
| `FUN_0056dfb0` | `—` | `0x56dfb0` | `0x56e921` | No | No |  |
| `FUN_00539450` | `—` | `0x539450` | `0x56e945` | No | No |  |
| `FUN_0056dfb0` | `—` | `0x56dfb0` | `0x56e951` | No | No |  |
| `FUN_007369e0` | `—` | `0x7369e0` | `0x56e970` | No | No |  |
| `FUN_007399b0` | `—` | `0x7399b0` | `0x56e975` | No | No |  |
| `FUN_005668f0` | `—` | `0x5668f0` | `0x56e97c` | No | No |  |
| `FUN_0056dfb0` | `—` | `0x56dfb0` | `0x56e98b` | No | No |  |
| `FUN_00566950` | `—` | `0x566950` | `0x56e9a6` | No | No |  |
| `thunk_FUN_01564640` | `—` | `0x45b150` | `0x56e9ae` | No | Yes | FUN_01564640 |
| `FUN_00609c80` | `—` | `0x609c80` | `0x56e9b5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401cf3` | FUN_00401cec | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x541d70` | FUN_00541d70 | FUN_0056e8a4 | — | UNCONDITIONAL_CALL | No | Yes |
