# Function: `FUN_00616420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x616420` |
| **Signature** | `undefined FUN_00616420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x616420\n0x61642c"]
    BB1["Block 1\n0x61642e\n0x616431"]
    BB2["Block 2\n0x616437\n0x616447"]
    BB3["Block 3\n0x616449\n0x61644d"]
    BB4["Block 4\n0x61644f\n0x616456"]
    BB5["Block 5\n0x616458\n0x616464"]
    BB6["Block 6\n0x616467\n0x616469"]
    BB7["Block 7\n0x61646c\n0x61646d"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x616420 | 0x61642c | 0 | 2 |
| 1 | 0x61642e | 0x616431 | 1 | 1 |
| 2 | 0x616437 | 0x616447 | 2 | 2 |
| 3 | 0x616449 | 0x61644d | 1 | 2 |
| 4 | 0x61644f | 0x616456 | 1 | 2 |
| 5 | 0x616458 | 0x616464 | 1 | 1 |
| 6 | 0x616467 | 0x616469 | 4 | 2 |
| 7 | 0x61646c | 0x61646d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `piVar2` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x614670, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00616420["FUN_00616420"]
    FUN_00564360_caller["FUN_00564360"]
    FUN_00564360_caller --> FUN_00616420
    FUN_00614670_callee["FUN_00614670"]
    FUN_00616420 -->|"call"| FUN_00614670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564360` | `—` | `0x564360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00614670` | `—` | `0x614670` | `0x616459` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564381` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7449c` | — | FUN_00616420 | — | READ | Yes | Yes |
