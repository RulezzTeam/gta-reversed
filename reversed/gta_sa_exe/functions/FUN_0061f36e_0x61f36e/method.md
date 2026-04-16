# Function: `FUN_0061f36e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61f36e` |
| **Signature** | `undefined FUN_0061f36e(void)` |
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
    BB0["Block 0\n0x61f36e\n0x61f36e"]
    BB1["Block 1\n0x61f370\n0x61f37f"]
    BB2["Block 2\n0x61f381\n0x61f38e"]
    BB3["Block 3\n0x61f393\n0x61f39a"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61f36e | 0x61f36e | 0 | 2 |
| 1 | 0x61f370 | 0x61f37f | 1 | 2 |
| 2 | 0x61f381 | 0x61f38e | 1 | 1 |
| 3 | 0x61f393 | 0x61f39a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ZF` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6182b0, 8) |
| call_arg | callee: (ram, 0x6182f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061f36e["FUN_0061f36e"]
    FUN_0040164f_caller["FUN_0040164f"]
    FUN_0040164f_caller --> FUN_0061f36e
    FUN_006182b0_callee["FUN_006182b0"]
    FUN_0061f36e -->|"call"| FUN_006182b0_callee
    FUN_006182f0_callee["FUN_006182f0"]
    FUN_0061f36e -->|"call"| FUN_006182f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040164f` | `—` | `0x40164f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006182b0` | `—` | `0x6182b0` | `0x61f378` | No | No |  |
| `FUN_006182f0` | `—` | `0x6182f0` | `0x61f38e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401659` | FUN_0040164f | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x61f393` | FUN_0061f36e | FUN_0061f36e | — | CONDITIONAL_JUMP | No | Yes |
