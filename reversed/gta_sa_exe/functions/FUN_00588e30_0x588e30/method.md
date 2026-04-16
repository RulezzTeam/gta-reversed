# Function: `FUN_00588e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x588e30` |
| **Signature** | `undefined FUN_00588e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x588e30\n0x588e3d"]
    BB1["Block 1\n0x588e43\n0x588e4a"]
    BB2["Block 2\n0x588e50\n0x588e57"]
    BB3["Block 3\n0x588e5d\n0x588e64"]
    BB4["Block 4\n0x588e6a\n0x588ecb"]
    BB5["Block 5\n0x588ed0\n0x588ed0"]
    BB6["Block 6\n0x588ed2\n0x588ed2"]
    BB7["Block 7\n0x588f0b\n0x588f0b"]
    BB8["Block 8\n0x588ed4\n0x588f09"]
    BB9["Block 9\n0x588f15\n0x588f45"]
    BB10["Block 10\n0x588f46\n0x588f4c"]
    BB11["Block 11\n0x588ed0\n0x588ed0"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB11 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x588e30 | 0x588e3d | 0 | 2 |
| 1 | 0x588e43 | 0x588e4a | 1 | 2 |
| 2 | 0x588e50 | 0x588e57 | 1 | 2 |
| 3 | 0x588e5d | 0x588e64 | 1 | 2 |
| 4 | 0x588e6a | 0x588ecb | 1 | 1 |
| 5 | 0x588ed0 | 0x588ed0 | 2 | 2 |
| 6 | 0x588ed2 | 0x588ed2 | 1 | 2 |
| 7 | 0x588f0b | 0x588f0b | 1 | 1 |
| 8 | 0x588ed4 | 0x588f09 | 1 | 1 |
| 9 | 0x588f15 | 0x588f45 | 2 | 1 |
| 10 | 0x588f46 | 0x588f4c | 5 | 0 |
| 11 | 0x588ed0 | 0x588ed0 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined1 |
| parameter | param_2 | undefined4 |
| parameter | param_4 | char |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x69db50, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69e160, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x69db70, 8) |
| call_arg | callee: (ram, 0x69db70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00588e30["FUN_00588e30"]
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00588e30
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_00588e30 -->|"call"| FUN_0069de90_callee
    FUN_0069db50_callee["FUN_0069db50"]
    FUN_00588e30 -->|"call"| FUN_0069db50_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_00588e30 -->|"call"| FUN_0069db70_callee
    FUN_0069e160_callee["FUN_0069e160"]
    FUN_00588e30 -->|"call"| FUN_0069e160_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_00588e30 -->|"call"| FUN_0069db70_callee
    FUN_0069db70_callee["FUN_0069db70"]
    FUN_00588e30 -->|"call"| FUN_0069db70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0048b590` | `—` | `0x48b590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069de90` | `—` | `0x69de90` | `0x588e8b` | No | No |  |
| `FUN_0069db50` | `—` | `0x69db50` | `0x588e95` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x588ea9` | No | No |  |
| `FUN_0069e160` | `—` | `0x69e160` | `0x588eb3` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x588eed` | No | No |  |
| `FUN_0069db70` | `—` | `0x69db70` | `0x588f01` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48cc31` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xbaaec0` | — | FUN_00588e30 | — | READ | Yes | Yes |
