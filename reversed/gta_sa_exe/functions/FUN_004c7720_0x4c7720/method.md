# Function: `FUN_004c7720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7720` |
| **Signature** | `undefined FUN_004c7720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7720\n0x4c7742"]
    BB1["Block 1\n0x4c7758\n0x4c7771"]
    BB2["Block 2\n0x4c7773\n0x4c777b"]
    BB3["Block 3\n0x4c777e\n0x4c7782"]
    BB4["Block 4\n0x4c7744\n0x4c7757"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7720 | 0x4c7742 | 0 | 2 |
| 1 | 0x4c7758 | 0x4c7771 | 1 | 2 |
| 2 | 0x4c7773 | 0x4c777b | 1 | 1 |
| 3 | 0x4c777e | 0x4c7782 | 2 | 0 |
| 4 | 0x4c7744 | 0x4c7757 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_SubStr` | local | 2 |
| `_SubStr_00` | local | 2 |
| `param_1` | param | 1 |
| `pcVar2` | local | 4 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x822650, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7322b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x72fb30, 8) |
| call_arg | callee: (ram, 0x822650, 8) |
| call_arg | callee: (ram, 0x7322b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7720["FUN_004c7720"]
    FUN_004c7aa0_caller["FUN_004c7aa0"]
    FUN_004c7aa0_caller --> FUN_004c7720
    FUN_004c77e0_caller["FUN_004c77e0"]
    FUN_004c77e0_caller --> FUN_004c7720
    FUN_004c7870_caller["FUN_004c7870"]
    FUN_004c7870_caller --> FUN_004c7720
    FUN_004c79a0_caller["FUN_004c79a0"]
    FUN_004c79a0_caller --> FUN_004c7720
    FUN_004c7930_caller["FUN_004c7930"]
    FUN_004c7930_caller --> FUN_004c7720
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c7720 -->|"call"| thunk_FUN_00405ac5_callee
    _strstr_callee["_strstr"]
    FUN_004c7720 -->|"call"| _strstr_callee
    FUN_007322b0_callee["FUN_007322b0"]
    FUN_004c7720 -->|"call"| FUN_007322b0_callee
    thunk_FUN_00405ac5_callee["thunk_FUN_00405ac5"]
    FUN_004c7720 -->|"call"| thunk_FUN_00405ac5_callee
    _strstr_callee["_strstr"]
    FUN_004c7720 -->|"call"| _strstr_callee
    FUN_007322b0_callee["FUN_007322b0"]
    FUN_004c7720 -->|"call"| FUN_007322b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c7aa0` | `—` | `0x4c7aa0` |
| `FUN_004c77e0` | `—` | `0x4c77e0` |
| `FUN_004c7870` | `—` | `0x4c7870` |
| `FUN_004c79a0` | `—` | `0x4c79a0` |
| `FUN_004c7930` | `—` | `0x4c7930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c772f` | No | Yes | FUN_00405ac5 |
| `_strstr` | `—` | `0x822650` | `0x4c7738` | No | No |  |
| `FUN_007322b0` | `—` | `0x7322b0` | `0x4c774b` | No | No |  |
| `thunk_FUN_00405ac5` | `—` | `0x72fb30` | `0x4c775e` | No | Yes | FUN_00405ac5 |
| `_strstr` | `—` | `0x822650` | `0x4c7767` | No | No |  |
| `FUN_007322b0` | `—` | `0x7322b0` | `0x4c7776` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c7859` | FUN_004c77e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7920` | FUN_004c7870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7992` | FUN_004c7930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7a19` | FUN_004c79a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b02` | FUN_004c7aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
