# Function: `FUN_0069efc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69efc0` |
| **Signature** | `undefined FUN_0069efc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x69efc0\n0x69efd0"]
    BB1["Block 1\n0x69efd2\n0x69efdb"]
    BB2["Block 2\n0x69efe0\n0x69f036"]
    BB3["Block 3\n0x69f03a\n0x69f041"]
    BB4["Block 4\n0x69f043\n0x69f0a1"]
    BB5["Block 5\n0x69f0a4\n0x69f0aa"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69efc0 | 0x69efd0 | 0 | 2 |
| 1 | 0x69efd2 | 0x69efdb | 1 | 1 |
| 2 | 0x69efe0 | 0x69f036 | 2 | 2 |
| 3 | 0x69f03a | 0x69f041 | 2 | 2 |
| 4 | 0x69f043 | 0x69f0a1 | 1 | 1 |
| 5 | 0x69f0a4 | 0x69f0aa | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x69e040, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x588fc0, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x69e040, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| call_arg | callee: (ram, 0x588f60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069efc0["FUN_0069efc0"]
    FUN_0053e230_caller["FUN_0053e230"]
    FUN_0053e230_caller --> FUN_0069efc0
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_0069efc0
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0069efc0
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_0069efc0 -->|"call"| FUN_0069de90_callee
    FUN_0069e040_callee["FUN_0069e040"]
    FUN_0069efc0 -->|"call"| FUN_0069e040_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069efc0 -->|"call"| FUN_0069e160_callee
    FUN_00588fc0_callee["FUN_00588fc0"]
    FUN_0069efc0 -->|"call"| FUN_00588fc0_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_0069efc0 -->|"call"| FUN_0069de90_callee
    FUN_0069e040_callee["FUN_0069e040"]
    FUN_0069efc0 -->|"call"| FUN_0069e040_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_0069efc0 -->|"call"| FUN_0069e160_callee
    FUN_00588f60_callee["FUN_00588f60"]
    FUN_0069efc0 -->|"call"| FUN_00588f60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e230` | `—` | `0x53e230` |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069de90` | `—` | `0x69de90` | `0x69f000` | No | No |  |
| `FUN_0069e040` | `—` | `0x69e040` | `0x69f00e` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69f018` | No | No |  |
| `FUN_00588fc0` | `—` | `0x588fc0` | `0x69f023` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x69f077` | No | No |  |
| `FUN_0069e040` | `—` | `0x69e040` | `0x69f088` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x69f092` | No | No |  |
| `FUN_00588f60` | `—` | `0x588f60` | `0x69f09c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eba9` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e515` | FUN_0053e230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e843` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |
