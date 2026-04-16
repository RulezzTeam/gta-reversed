# Function: `FUN_00646990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646990` |
| **Signature** | `undefined FUN_00646990(void)` |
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
    BB0["Block 0\n0x646990\n0x6469d2"]
    BB1["Block 1\n0x6469d4\n0x6469d5"]
    BB2["Block 2\n0x6469da\n0x6469eb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646990 | 0x6469d2 | 0 | 2 |
| 1 | 0x6469d4 | 0x6469d5 | 1 | 1 |
| 2 | 0x6469da | 0x6469eb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646990["FUN_00646990"]
    FUN_00649cb0_caller["FUN_00649cb0"]
    FUN_00649cb0_caller --> FUN_00646990
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> FUN_00646990
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00646990 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00646990 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00649cb0` | `—` | `0x649cb0` |
| `FUN_00641536` | `—` | `0x641536` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6469ad` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6469d5` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6416c3` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641718` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641753` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641790` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649ced` | FUN_00649cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
