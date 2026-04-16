# Function: `FUN_00555698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x555698` |
| **Signature** | `undefined FUN_00555698(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x555698\n0x55569f"]
    BB1["Block 1\n0x5556a1\n0x5556bc"]
    BB2["Block 2\n0x5556be\n0x5556cf"]
    BB3["Block 3\n0x5556d2\n0x5556d4"]
    BB4["Block 4\n0x401e0f\n0x555693"]
    BB5["Block 5\n0x5556d6\n0x5556d8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x555698 | 0x55569f | 0 | 2 |
| 1 | 0x5556a1 | 0x5556bc | 1 | 2 |
| 2 | 0x5556be | 0x5556cf | 1 | 1 |
| 3 | 0x5556d2 | 0x5556d4 | 3 | 2 |
| 4 | 0x401e0f | 0x555693 | 1 | 0 |
| 5 | 0x5556d6 | 0x5556d8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `in_AX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x555698, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x554eb0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00555698["FUN_00555698"]
    FUN_00555698_callee["FUN_00555698"]
    FUN_00555698 -->|"call"| FUN_00555698_callee
    FUN_00554eb0_callee["FUN_00554eb0"]
    FUN_00555698 -->|"call"| FUN_00554eb0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_00555698 -->|"call"| FUN_004087e0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00555698` | `—` | `0x555698` | `0x401e15` | No | No |  |
| `FUN_00554eb0` | `—` | `0x554eb0` | `0x5556b2` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x5556ca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401e15` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
