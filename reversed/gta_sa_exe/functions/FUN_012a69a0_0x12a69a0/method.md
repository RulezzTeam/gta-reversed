# Function: `FUN_012a69a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a69a0` |
| **Signature** | `undefined FUN_012a69a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x12a69a0\n0x12a69ea"]
    BB1["Block 1\n0x12a69ec\n0x12a6a45"]
    BB2["Block 2\n0x12a6a47\n0x12a6a53"]
    BB3["Block 3\n0x12a6a59\n0x12a6a5e"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a69a0 | 0x12a69ea | 0 | 2 |
| 1 | 0x12a69ec | 0x12a6a45 | 1 | 2 |
| 2 | 0x12a6a47 | 0x12a6a53 | 1 | 1 |
| 3 | 0x12a6a59 | 0x12a6a5e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Str` | local | 2 |
| `iStack_10` | local | 2 |
| `iStack_14` | local | 4 |
| `iStack_18` | local | 2 |
| `iStack_8` | local | 5 |
| `iStack_c` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_20` | local | 2 |
| `sVar1` | local | 1 |
| `uStack_1c` | local | 2 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11402e0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x12a5a40, 8) |
| call_arg | callee: (ram, 0x12a6a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffe0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a69a0["FUN_012a69a0"]
    FUN_012a6e60_caller["FUN_012a6e60"]
    FUN_012a6e60_caller --> FUN_012a69a0
    FUN_011402e0_callee["FUN_011402e0"]
    FUN_012a69a0 -->|"call"| FUN_011402e0_callee
    _strlen_callee["_strlen"]
    FUN_012a69a0 -->|"call"| _strlen_callee
    FUN_012a5a40_callee["FUN_012a5a40"]
    FUN_012a69a0 -->|"call"| FUN_012a5a40_callee
    FUN_012a6a70_callee["FUN_012a6a70"]
    FUN_012a69a0 -->|"call"| FUN_012a6a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6e60` | `—` | `0x12a6e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011402e0` | `—` | `0x11402e0` | `0x12a69db` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x12a6a12` | No | No |  |
| `FUN_012a5a40` | `—` | `0x12a5a40` | `0x12a6a1b` | No | No |  |
| `FUN_012a6a70` | `—` | `0x12a6a70` | `0x12a6a3c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6ec7` | FUN_012a6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
