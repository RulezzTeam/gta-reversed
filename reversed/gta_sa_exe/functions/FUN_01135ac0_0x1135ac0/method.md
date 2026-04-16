# Function: `FUN_01135ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135ac0` |
| **Signature** | `undefined FUN_01135ac0(void)` |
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
    BB0["Block 0\n0x1135ac0\n0x1135ad3"]
    BB1["Block 1\n0x1135ad5\n0x1135ad5"]
    BB2["Block 2\n0x1135ada\n0x1135ae8"]
    BB3["Block 3\n0x1135b13\n0x1135b19"]
    BB4["Block 4\n0x1135aea\n0x1135b11"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135ac0 | 0x1135ad3 | 0 | 2 |
| 1 | 0x1135ad5 | 0x1135ad5 | 1 | 1 |
| 2 | 0x1135ada | 0x1135ae8 | 3 | 2 |
| 3 | 0x1135b13 | 0x1135b19 | 1 | 0 |
| 4 | 0x1135aea | 0x1135b11 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 5 |
| `param_3` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_1 | byte * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1135a20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01135ac0["FUN_01135ac0"]
    FUN_01135aa0_caller["FUN_01135aa0"]
    FUN_01135aa0_caller --> FUN_01135ac0
    FUN_01135a20_callee["FUN_01135a20"]
    FUN_01135ac0 -->|"call"| FUN_01135a20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01135aa0` | `—` | `0x1135aa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01135a20` | `—` | `0x1135a20` | `0x1135ad5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1135aad` | FUN_01135aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
