# Function: `thunk_FUN_01565690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44de00` |
| **Signature** | `undefined thunk_FUN_01565690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565690` @ `0x1565690` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x44de00\n0x15656a2"]
    BB1["Block 1\n0x15656a7\n0x15656a7"]
    BB2["Block 2\n0x15656a9\n0x15656cb"]
    BB3["Block 3\n0x15656d0\n0x15656d2"]
    BB4["Block 4\n0x15656d8\n0x15656dc"]
    BB5["Block 5\n0x15656de\n0x15656e6"]
    BB6["Block 6\n0x15656e9\n0x15656f0"]
    BB7["Block 7\n0x15656f2\n0x15656fc"]
    BB8["Block 8\n0x15656fe\n0x1565702"]
    BB9["Block 9\n0x15656a7\n0x15656a7"]
    BB0 -->|"fallthrough"| BB9
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB9 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44de00 | 0x15656a2 | 0 | 1 |
| 1 | 0x15656a7 | 0x15656a7 | 2 | 2 |
| 2 | 0x15656a9 | 0x15656cb | 1 | 1 |
| 3 | 0x15656d0 | 0x15656d2 | 2 | 1 |
| 4 | 0x15656d8 | 0x15656dc | 2 | 2 |
| 5 | 0x15656de | 0x15656e6 | 1 | 1 |
| 6 | 0x15656e9 | 0x15656f0 | 2 | 2 |
| 7 | 0x15656f2 | 0x15656fc | 1 | 2 |
| 8 | 0x15656fe | 0x1565702 | 1 | 0 |
| 9 | 0x15656a7 | 0x15656a7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x44db60, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565690["thunk_FUN_01565690"]
    FUN_0040eb70_caller["FUN_0040eb70"]
    FUN_0040eb70_caller --> thunk_FUN_01565690
    FUN_0044db60_callee["FUN_0044db60"]
    thunk_FUN_01565690 -->|"call"| FUN_0044db60_callee
    FUN_004087e0_callee["FUN_004087e0"]
    thunk_FUN_01565690 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040eb70` | `—` | `0x40eb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044db60` | `—` | `0x44db60` | `0x15656c4` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x15656e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ecb3` | FUN_0040eb70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565690` | FUN_01565690 | thunk_FUN_01565690 | — | UNCONDITIONAL_JUMP | No | Yes |
