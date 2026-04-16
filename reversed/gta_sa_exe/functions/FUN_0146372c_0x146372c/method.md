# Function: `FUN_0146372c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146372c` |
| **Signature** | `undefined FUN_0146372c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x146372c\n0x1463736"]
    BB1["Block 1\n0x146373f\n0x146376f"]
    BB2["Block 2\n0x1463775\n0x1463775"]
    BB3["Block 3\n0x1463771\n0x1463773"]
    BB4["Block 4\n0x1463738\n0x146373d"]
    BB5["Block 5\n0x146377a\n0x146377d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146372c | 0x1463736 | 0 | 2 |
| 1 | 0x146373f | 0x146376f | 1 | 2 |
| 2 | 0x1463775 | 0x1463775 | 1 | 1 |
| 3 | 0x1463771 | 0x1463773 | 1 | 1 |
| 4 | 0x1463738 | 0x146373d | 1 | 1 |
| 5 | 0x146377a | 0x146377d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 2 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14631ec, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0146372c["FUN_0146372c"]
    FUN_0146153c_caller["FUN_0146153c"]
    FUN_0146153c_caller --> FUN_0146372c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146372c -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_0146372c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0146153c` | `—` | `0x146153c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x1463745` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1463765` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1461592` | FUN_0146153c | — | UNCONDITIONAL_CALL | Yes | Yes |
