# Function: `FUN_0146321c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146321c` |
| **Signature** | `undefined FUN_0146321c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x146321c\n0x1463234"]
    BB1["Block 1\n0x146323d\n0x1463263"]
    BB2["Block 2\n0x1463265\n0x146326c"]
    BB3["Block 3\n0x146326f\n0x1463287"]
    BB4["Block 4\n0x146328d\n0x146328d"]
    BB5["Block 5\n0x1463289\n0x146328b"]
    BB6["Block 6\n0x1463236\n0x146323b"]
    BB7["Block 7\n0x1463292\n0x1463295"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x146321c | 0x1463234 | 0 | 2 |
| 1 | 0x146323d | 0x1463263 | 1 | 2 |
| 2 | 0x1463265 | 0x146326c | 1 | 1 |
| 3 | 0x146326f | 0x1463287 | 2 | 2 |
| 4 | 0x146328d | 0x146328d | 1 | 1 |
| 5 | 0x1463289 | 0x146328b | 1 | 1 |
| 6 | 0x1463236 | 0x146323b | 1 | 1 |
| 7 | 0x1463292 | 0x1463295 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `bStack_c` | local | 5 |
| `iStack_8` | local | 3 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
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
    FUN_0146321c["FUN_0146321c"]
    FUN_014614dc_caller["FUN_014614dc"]
    FUN_014614dc_caller --> FUN_0146321c
    FUN_014631ec_callee["FUN_014631ec"]
    FUN_0146321c -->|"call"| FUN_014631ec_callee
    None_callee[""]
    FUN_0146321c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014614dc` | `—` | `0x14614dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014631ec` | `—` | `0x14631ec` | `0x1463243` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x146327d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14614ec` | FUN_014614dc | — | UNCONDITIONAL_CALL | Yes | Yes |
