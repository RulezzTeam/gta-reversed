# Function: `FUN_00409430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409430` |
| **Signature** | `undefined FUN_00409430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x409430\n0x40944d"]
    BB1["Block 1\n0x40944f\n0x409453"]
    BB2["Block 2\n0x409456\n0x409463"]
    BB3["Block 3\n0x409465\n0x40946a"]
    BB4["Block 4\n0x40946c\n0x409472"]
    BB5["Block 5\n0x409474\n0x409489"]
    BB6["Block 6\n0x40948b\n0x409497"]
    BB7["Block 7\n0x40949a\n0x40949c"]
    BB8["Block 8\n0x4094a0\n0x4094a3"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409430 | 0x40944d | 0 | 2 |
| 1 | 0x40944f | 0x409453 | 1 | 1 |
| 2 | 0x409456 | 0x409463 | 2 | 2 |
| 3 | 0x409465 | 0x40946a | 1 | 2 |
| 4 | 0x40946c | 0x409472 | 1 | 2 |
| 5 | 0x409474 | 0x409489 | 1 | 2 |
| 6 | 0x40948b | 0x409497 | 1 | 1 |
| 7 | 0x40949a | 0x40949c | 5 | 2 |
| 8 | 0x4094a0 | 0x4094a3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 2 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x554eb0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409430["FUN_00409430"]
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> FUN_00409430
    FUN_00554eb0_callee["FUN_00554eb0"]
    FUN_00409430 -->|"call"| FUN_00554eb0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00409430 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00554eb0` | `—` | `0x554eb0` | `0x40947f` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x409492` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ec5c` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
