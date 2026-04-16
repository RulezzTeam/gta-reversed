# Function: `FUN_00537990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537990` |
| **Signature** | `undefined FUN_00537990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x537990\n0x5379fc"]
    BB1["Block 1\n0x537a0f\n0x537a0f"]
    BB2["Block 2\n0x5379fe\n0x537a0a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537990 | 0x5379fc | 0 | 2 |
| 1 | 0x537a0f | 0x537a0f | 1 | 0 |
| 2 | 0x5379fe | 0x537a0a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f31a0, 8) |
| call_arg | callee: (ram, 0x6f32c0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00537990["FUN_00537990"]
    FUN_005b4740_caller["FUN_005b4740"]
    FUN_005b4740_caller --> FUN_00537990
    FUN_00406080_caller["FUN_00406080"]
    FUN_00406080_caller --> FUN_00537990
    FUN_006f31a0_callee["FUN_006f31a0"]
    FUN_00537990 -->|"call"| FUN_006f31a0_callee
    FUN_006f32c0_callee["FUN_006f32c0"]
    FUN_00537990 -->|"call"| FUN_006f32c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4740` | `—` | `0x5b4740` |
| `FUN_00406080` | `—` | `0x406080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f31a0` | `—` | `0x6f31a0` | `0x5379f2` | No | No |  |
| `FUN_006f32c0` | `—` | `0x6f32c0` | `0x537a0a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406267` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b47a0` | FUN_005b4740 | — | UNCONDITIONAL_CALL | Yes | Yes |
