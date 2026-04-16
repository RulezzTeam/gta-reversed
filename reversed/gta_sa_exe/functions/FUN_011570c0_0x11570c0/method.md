# Function: `FUN_011570c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11570c0` |
| **Signature** | `undefined FUN_011570c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x11570c0\n0x11570d0"]
    BB1["Block 1\n0x11570d0\n0x11570d0"]
    BB2["Block 2\n0x11570d3\n0x11570d8"]
    BB3["Block 3\n0x11570da\n0x11570f7"]
    BB4["Block 4\n0x11570fb\n0x11570fd"]
    BB5["Block 5\n0x1157104\n0x1157111"]
    BB6["Block 6\n0x1157113\n0x1157113"]
    BB7["Block 7\n0x1157114\n0x1157116"]
    BB8["Block 8\n0x115711e\n0x1157130"]
    BB9["Block 9\n0x1157118\n0x115711d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11570c0 | 0x11570d0 | 0 | 1 |
| 1 | 0x11570d0 | 0x11570d0 | 2 | 2 |
| 2 | 0x11570d3 | 0x11570d8 | 1 | 2 |
| 3 | 0x11570da | 0x11570f7 | 1 | 1 |
| 4 | 0x11570fb | 0x11570fd | 2 | 1 |
| 5 | 0x1157104 | 0x1157111 | 1 | 2 |
| 6 | 0x1157113 | 0x1157113 | 1 | 1 |
| 7 | 0x1157114 | 0x1157116 | 2 | 2 |
| 8 | 0x115711e | 0x1157130 | 1 | 0 |
| 9 | 0x1157118 | 0x115711d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 4 |
| `cVar5` | local | 3 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 3 |
| `uVar3` | local | 4 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011570c0["FUN_011570c0"]
    FUN_01157b20_caller["FUN_01157b20"]
    FUN_01157b20_caller --> FUN_011570c0
    FUN_011577d0_caller["FUN_011577d0"]
    FUN_011577d0_caller --> FUN_011570c0
    FUN_011579f0_caller["FUN_011579f0"]
    FUN_011579f0_caller --> FUN_011570c0
    FUN_01157940_caller["FUN_01157940"]
    FUN_01157940_caller --> FUN_011570c0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157b20` | `—` | `0x1157b20` |
| `FUN_011577d0` | `—` | `0x11577d0` |
| `FUN_011579f0` | `—` | `0x11579f0` |
| `FUN_01157940` | `—` | `0x1157940` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11578ca` | FUN_011577d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115798e` | FUN_01157940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157a8a` | FUN_011579f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1157c17` | FUN_01157b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
