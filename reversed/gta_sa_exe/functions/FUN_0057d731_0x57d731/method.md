# Function: `FUN_0057d731`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d731` |
| **Signature** | `undefined FUN_0057d731(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x57d731\n0x57d789"]
    BB1["Block 1\n0x57d78b\n0x57d793"]
    BB2["Block 2\n0x57d795\n0x57d7a3"]
    BB3["Block 3\n0x57d7a7\n0x57d7a9"]
    BB4["Block 4\n0x57d7ab\n0x57d7b1"]
    BB5["Block 5\n0x57d7b4\n0x57d7b9"]
    BB6["Block 6\n0x57d7c0\n0x57d807"]
    BB7["Block 7\n0x57d809\n0x57d811"]
    BB8["Block 8\n0x57d813\n0x57d81b"]
    BB9["Block 9\n0x57d81d\n0x57d825"]
    BB10["Block 10\n0x57d827\n0x57d836"]
    BB11["Block 11\n0x57d838\n0x57d83d"]
    BB12["Block 12\n0x57d83f\n0x57d85e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d731 | 0x57d789 | 0 | 2 |
| 1 | 0x57d78b | 0x57d793 | 1 | 2 |
| 2 | 0x57d795 | 0x57d7a3 | 1 | 0 |
| 3 | 0x57d7a7 | 0x57d7a9 | 2 | 2 |
| 4 | 0x57d7ab | 0x57d7b1 | 1 | 1 |
| 5 | 0x57d7b4 | 0x57d7b9 | 2 | 1 |
| 6 | 0x57d7c0 | 0x57d807 | 3 | 2 |
| 7 | 0x57d809 | 0x57d811 | 1 | 2 |
| 8 | 0x57d813 | 0x57d81b | 2 | 2 |
| 9 | 0x57d81d | 0x57d825 | 1 | 2 |
| 10 | 0x57d827 | 0x57d836 | 2 | 2 |
| 11 | 0x57d838 | 0x57d83d | 1 | 2 |
| 12 | 0x57d83f | 0x57d85e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_File_00` | local | 1 |
| `iVar1` | local | 1 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x561af0, 8) |
| call_arg | callee: (ram, 0x746870, 8) |
| call_arg | callee: (ram, 0x541dd0, 8) |
| call_arg | callee: (ram, 0x579330, 8) |
| call_arg | callee: (ram, 0x53d690, 8) |
| call_arg | callee: (ram, 0x53d840, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x561b00, 8) |
| call_arg | callee: (ram, 0x573330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0057d731["FUN_0057d731"]
    FUN_004080f5_caller["FUN_004080f5"]
    FUN_004080f5_caller --> FUN_0057d731
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0057d731 -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0057d731 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0057d731 -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0057d731 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_0057d731 -->|"call"| FUN_005387d0_callee
    _fclose_callee["_fclose"]
    FUN_0057d731 -->|"call"| _fclose_callee
    _fclose_callee["_fclose"]
    FUN_0057d731 -->|"call"| _fclose_callee
    _fclose_callee["_fclose"]
    FUN_0057d731 -->|"call"| _fclose_callee
    FUN_00561af0_callee["FUN_00561af0"]
    FUN_0057d731 -->|"call"| FUN_00561af0_callee
    FUN_00746870_callee["FUN_00746870"]
    FUN_0057d731 -->|"call"| FUN_00746870_callee
    FUN_00541dd0_callee["FUN_00541dd0"]
    FUN_0057d731 -->|"call"| FUN_00541dd0_callee
    FUN_00579330_callee["FUN_00579330"]
    FUN_0057d731 -->|"call"| FUN_00579330_callee
    FUN_0053d690_callee["FUN_0053d690"]
    FUN_0057d731 -->|"call"| FUN_0053d690_callee
    FUN_0053d840_callee["FUN_0053d840"]
    FUN_0057d731 -->|"call"| FUN_0053d840_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057d731 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_0057d731 -->|"call"| FUN_0053fb70_callee
    FUN_00561b00_callee["FUN_00561b00"]
    FUN_0057d731 -->|"call"| FUN_00561b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004080f5` | `—` | `0x4080f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x57d73c` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x57d74b` | No | Yes | FUN_008232d8 |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x57d764` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x57d773` | No | Yes | FUN_008232d8 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x57d77f` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x57d78c` | No | Yes | _fclose |
| `_fclose` | `—` | `0x5389d0` | `0x57d796` | No | Yes | _fclose |
| `_fclose` | `—` | `0x5389d0` | `0x57d7ac` | No | Yes | _fclose |
| `FUN_00561af0` | `—` | `0x561af0` | `0x57d7b4` | No | No |  |
| `FUN_00746870` | `—` | `0x746870` | `0x57d7c0` | No | No |  |
| `FUN_00541dd0` | `—` | `0x541dd0` | `0x57d7c5` | No | No |  |
| `FUN_00579330` | `—` | `0x579330` | `0x57d7d8` | No | No |  |
| `FUN_0053d690` | `—` | `0x53d690` | `0x57d7eb` | No | No |  |
| `FUN_0053d840` | `—` | `0x53d840` | `0x57d7f0` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57d7f7` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x57d829` | No | No |  |
| `FUN_00561b00` | `—` | `0x561b00` | `0x57d83f` | No | No |  |
| `FUN_00573330` | `—` | `0x573330` | `0x57d850` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4080fc` | FUN_004080f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
