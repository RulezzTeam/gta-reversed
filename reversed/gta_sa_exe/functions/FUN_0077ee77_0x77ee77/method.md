# Function: `FUN_0077ee77`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77ee77` |
| **Signature** | `undefined FUN_0077ee77(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x77ee77\n0x77ee82"]
    BB1["Block 1\n0x77ee84\n0x77ee84"]
    BB2["Block 2\n0x77ee86\n0x77ee8b"]
    BB3["Block 3\n0x77ee8d\n0x77ee8d"]
    BB4["Block 4\n0x77ee8f\n0x77ee92"]
    BB5["Block 5\n0x77ee9b\n0x77eeb2"]
    BB6["Block 6\n0x77ee94\n0x77ee99"]
    BB7["Block 7\n0x77eeb7\n0x77eeb9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77ee77 | 0x77ee82 | 0 | 2 |
| 1 | 0x77ee84 | 0x77ee84 | 1 | 1 |
| 2 | 0x77ee86 | 0x77ee8b | 2 | 2 |
| 3 | 0x77ee8d | 0x77ee8d | 1 | 1 |
| 4 | 0x77ee8f | 0x77ee92 | 2 | 2 |
| 5 | 0x77ee9b | 0x77eeb2 | 1 | 1 |
| 6 | 0x77ee94 | 0x77ee99 | 1 | 1 |
| 7 | 0x77eeb7 | 0x77eeb9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_7 | undefined4 * |
| parameter | param_6 | undefined4 |
| parameter | param_8 | undefined4 * |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| call_arg | callee: (ram, 0x77eb3c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077ee77["FUN_0077ee77"]
    FUN_007654b8_caller["FUN_007654b8"]
    FUN_007654b8_caller --> FUN_0077ee77
    FUN_0076534d_caller["FUN_0076534d"]
    FUN_0076534d_caller --> FUN_0077ee77
    FUN_00765629_caller["FUN_00765629"]
    FUN_00765629_caller --> FUN_0077ee77
    FUN_00765402_caller["FUN_00765402"]
    FUN_00765402_caller --> FUN_0077ee77
    FUN_00765570_caller["FUN_00765570"]
    FUN_00765570_caller --> FUN_0077ee77
    FUN_0077eb3c_callee["FUN_0077eb3c"]
    FUN_0077ee77 -->|"call"| FUN_0077eb3c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007654b8` | `—` | `0x7654b8` |
| `FUN_0076534d` | `—` | `0x76534d` |
| `FUN_00765629` | `—` | `0x765629` |
| `FUN_00765402` | `—` | `0x765402` |
| `FUN_00765570` | `—` | `0x765570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077eb3c` | `—` | `0x77eb3c` | `0x77eeb2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7653b4` | FUN_0076534d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76546a` | FUN_00765402 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765522` | FUN_007654b8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7655db` | FUN_00765570 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765692` | FUN_00765629 | — | UNCONDITIONAL_CALL | Yes | Yes |
