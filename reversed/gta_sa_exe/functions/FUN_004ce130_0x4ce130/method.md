# Function: `FUN_004ce130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ce130` |
| **Signature** | `undefined FUN_004ce130(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ce130\n0x4ce15a"]
    BB1["Block 1\n0x4ce15c\n0x4ce17d"]
    BB2["Block 2\n0x4ce199\n0x4ce1aa"]
    BB3["Block 3\n0x4ce17f\n0x4ce196"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ce130 | 0x4ce15a | 0 | 2 |
| 1 | 0x4ce15c | 0x4ce17d | 1 | 2 |
| 2 | 0x4ce199 | 0x4ce1aa | 2 | 0 |
| 3 | 0x4ce17f | 0x4ce196 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 4 |
| `pvStack_c` | local | 5 |
| `pvVar2` | local | 1 |
| `uStack_4` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4cf080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ce130["FUN_004ce130"]
    FUN_004d3aa0_caller["FUN_004d3aa0"]
    FUN_004d3aa0_caller --> FUN_004ce130
    FUN_004d3b30_caller["FUN_004d3b30"]
    FUN_004d3b30_caller --> FUN_004ce130
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_004ce130 -->|"call"| FUN_004d41c0_callee
    operator_new_callee["operator_new"]
    FUN_004ce130 -->|"call"| operator_new_callee
    FUN_004cf080_callee["FUN_004cf080"]
    FUN_004ce130 -->|"call"| FUN_004cf080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` |
| `FUN_004d3b30` | `—` | `0x4d3b30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x4ce160` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4ce167` | No | No |  |
| `FUN_004cf080` | `—` | `0x4cf080` | `0x4ce182` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3ab7` | FUN_004d3aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3b47` | FUN_004d3b30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004ce130 | — | READ | Yes | Yes |
