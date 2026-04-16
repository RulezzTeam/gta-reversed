# Function: `FUN_0072fbd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72fbd0` |
| **Signature** | `undefined FUN_0072fbd0(void)` |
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
    BB0["Block 0\n0x72fbd0\n0x72fbf3"]
    BB1["Block 1\n0x72fbf5\n0x72fc10"]
    BB2["Block 2\n0x72fc12\n0x72fc24"]
    BB3["Block 3\n0x72fc2a\n0x72fc34"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72fbd0 | 0x72fbf3 | 0 | 2 |
| 1 | 0x72fbf5 | 0x72fc10 | 1 | 2 |
| 2 | 0x72fc12 | 0x72fc24 | 1 | 0 |
| 3 | 0x72fc2a | 0x72fc34 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74bda0, 8) |
| call_arg | callee: (ram, 0x74be00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072fbd0["FUN_0072fbd0"]
    FUN_0053d870_caller["FUN_0053d870"]
    FUN_0053d870_caller --> FUN_0072fbd0
    FUN_0074bda0_callee["FUN_0074bda0"]
    FUN_0072fbd0 -->|"call"| FUN_0074bda0_callee
    FUN_0074be00_callee["FUN_0074be00"]
    FUN_0072fbd0 -->|"call"| FUN_0074be00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053d870` | `—` | `0x53d870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074bda0` | `—` | `0x74bda0` | `0x72fbe3` | No | No |  |
| `FUN_0074be00` | `—` | `0x74be00` | `0x72fc06` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53d903` | FUN_0053d870 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x72fb70` | — | FUN_0072fbd0 | — | DATA | Yes | Yes |
