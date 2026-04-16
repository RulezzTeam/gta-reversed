# Function: `FUN_00731dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x731dd0` |
| **Signature** | `undefined FUN_00731dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x731dd0\n0x731de3"]
    BB1["Block 1\n0x731de9\n0x731dee"]
    BB2["Block 2\n0x731de5\n0x731de7"]
    BB3["Block 3\n0x731df1\n0x731e06"]
    BB4["Block 4\n0x731e2d\n0x731e32"]
    BB5["Block 5\n0x731e08\n0x731e15"]
    BB6["Block 6\n0x731e17\n0x731e1d"]
    BB7["Block 7\n0x731e20\n0x731e2c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x731dd0 | 0x731de3 | 0 | 2 |
| 1 | 0x731de9 | 0x731dee | 1 | 1 |
| 2 | 0x731de5 | 0x731de7 | 1 | 1 |
| 3 | 0x731df1 | 0x731e06 | 2 | 2 |
| 4 | 0x731e2d | 0x731e32 | 1 | 0 |
| 5 | 0x731e08 | 0x731e15 | 1 | 2 |
| 6 | 0x731e17 | 0x731e1d | 1 | 1 |
| 7 | 0x731e20 | 0x731e2c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x730fc0, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x731d50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00731dd0["FUN_00731dd0"]
    FUN_007320ba_caller["FUN_007320ba"]
    FUN_007320ba_caller --> FUN_00731dd0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> FUN_00731dd0
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00731dd0 -->|"call"| FUN_007ed2d0_callee
    FUN_00730fc0_callee["FUN_00730fc0"]
    FUN_00731dd0 -->|"call"| FUN_00730fc0_callee
    FUN_00731d50_callee["FUN_00731d50"]
    FUN_00731dd0 -->|"call"| FUN_00731d50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007320ba` | `—` | `0x7320ba` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x731dfc` | No | No |  |
| `FUN_00730fc0` | `—` | `0x730fc0` | `0x731e09` | No | No |  |
| `FUN_00731d50` | `—` | `0x731d50` | `0x731e18` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 9 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c938` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7320f0` | FUN_007320ba | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc8800c` | — | FUN_00731dd0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
