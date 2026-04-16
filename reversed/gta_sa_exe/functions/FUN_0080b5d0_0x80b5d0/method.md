# Function: `FUN_0080b5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80b5d0` |
| **Signature** | `undefined FUN_0080b5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x80b5d0\n0x80b5dd"]
    BB1["Block 1\n0x80b5e3\n0x80b62a"]
    BB2["Block 2\n0x80b630\n0x80b639"]
    BB3["Block 3\n0x80b63f\n0x80b648"]
    BB4["Block 4\n0x80b64e\n0x80b653"]
    BB5["Block 5\n0x80b659\n0x80b65c"]
    BB6["Block 6\n0x80b662\n0x80b665"]
    BB7["Block 7\n0x80b66b\n0x80b674"]
    BB8["Block 8\n0x80b67a\n0x80b683"]
    BB9["Block 9\n0x80b689\n0x80b68b"]
    BB10["Block 10\n0x80b6a0\n0x80b6aa"]
    BB11["Block 11\n0x80b6ae\n0x80b723"]
    BB12["Block 12\n0x80b725\n0x80b72c"]
    BB13["Block 13\n0x80b68d\n0x80b69f"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80b5d0 | 0x80b5dd | 0 | 2 |
| 1 | 0x80b5e3 | 0x80b62a | 1 | 2 |
| 2 | 0x80b630 | 0x80b639 | 1 | 2 |
| 3 | 0x80b63f | 0x80b648 | 1 | 2 |
| 4 | 0x80b64e | 0x80b653 | 1 | 2 |
| 5 | 0x80b659 | 0x80b65c | 1 | 2 |
| 6 | 0x80b662 | 0x80b665 | 1 | 2 |
| 7 | 0x80b66b | 0x80b674 | 1 | 2 |
| 8 | 0x80b67a | 0x80b683 | 1 | 2 |
| 9 | 0x80b689 | 0x80b68b | 1 | 2 |
| 10 | 0x80b6a0 | 0x80b6aa | 1 | 1 |
| 11 | 0x80b6ae | 0x80b723 | 2 | 2 |
| 12 | 0x80b725 | 0x80b72c | 10 | 0 |
| 13 | 0x80b68d | 0x80b69f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iStack_14` | local | 2 |
| `iStack_18` | local | 2 |
| `iStack_1c` | local | 2 |
| `iStack_20` | local | 2 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 2 |
| `param_1` | param | 4 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_3 | int |
| parameter | param_4 | int * |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x80b5d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080b5d0["FUN_0080b5d0"]
    FUN_0080af60_caller["FUN_0080af60"]
    FUN_0080af60_caller --> FUN_0080b5d0
    FUN_0080b5d0_caller["FUN_0080b5d0"]
    FUN_0080b5d0_caller --> FUN_0080b5d0
    FUN_0080b5d0_callee["FUN_0080b5d0"]
    FUN_0080b5d0 -->|"call"| FUN_0080b5d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080af60` | `—` | `0x80af60` |
| `FUN_0080b5d0` | `—` | `0x80b5d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080b5d0` | `—` | `0x80b5d0` | `0x80b70c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80b42b` | FUN_0080af60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80b70c` | FUN_0080b5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
