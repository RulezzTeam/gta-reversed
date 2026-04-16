# Function: `FUN_0059b1e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b1e0` |
| **Signature** | `undefined FUN_0059b1e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b1e0\n0x59b2b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b1e0 | 0x59b2b0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b1e0["FUN_0059b1e0"]
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0059b1e0
    FUN_006dba36_caller["FUN_006dba36"]
    FUN_006dba36_caller --> FUN_0059b1e0
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> FUN_0059b1e0
    FUN_0068a8e0_caller["FUN_0068a8e0"]
    FUN_0068a8e0_caller --> FUN_0059b1e0
    FUN_005fe0e0_caller["FUN_005fe0e0"]
    FUN_005fe0e0_caller --> FUN_0059b1e0
    None_callee[""]
    FUN_0059b1e0 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b1e0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006dba36` | `—` | `0x6dba36` |
| `FUN_005442f0` | `—` | `0x5442f0` |
| `FUN_0068a8e0` | `—` | `0x68a8e0` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b1e7` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b1ed` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5443fe` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe2e8` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe6d3` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a983` | FUN_0068a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbb54` | FUN_006dba36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac1eb` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
