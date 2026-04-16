# Function: `FUN_01138bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1138bd0` |
| **Signature** | `undefined FUN_01138bd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1138bd0\n0x1138bdd"]
    BB1["Block 1\n0x1138bdf\n0x1138c09"]
    BB2["Block 2\n0x1138c0b\n0x1138c2d"]
    BB3["Block 3\n0x1138c0f\n0x1138c16"]
    BB4["Block 4\n0x1138c18\n0x1138c1f"]
    BB5["Block 5\n0x1138c28\n0x1138c28"]
    BB6["Block 6\n0x1138c21\n0x1138c26"]
    BB7["Block 7\n0x1138c2a\n0x1138c2d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1138bd0 | 0x1138bdd | 0 | 2 |
| 1 | 0x1138bdf | 0x1138c09 | 1 | 2 |
| 2 | 0x1138c0b | 0x1138c2d | 1 | 0 |
| 3 | 0x1138c0f | 0x1138c16 | 2 | 2 |
| 4 | 0x1138c18 | 0x1138c1f | 1 | 2 |
| 5 | 0x1138c28 | 0x1138c28 | 2 | 1 |
| 6 | 0x1138c21 | 0x1138c26 | 1 | 1 |
| 7 | 0x1138c2a | 0x1138c2d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1137d70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01138bd0["FUN_01138bd0"]
    FUN_0114cd90_caller["FUN_0114cd90"]
    FUN_0114cd90_caller --> FUN_01138bd0
    FUN_01088210_caller["FUN_01088210"]
    FUN_01088210_caller --> FUN_01138bd0
    FUN_011594a0_caller["FUN_011594a0"]
    FUN_011594a0_caller --> FUN_01138bd0
    FUN_01088080_caller["FUN_01088080"]
    FUN_01088080_caller --> FUN_01138bd0
    FUN_01158670_caller["FUN_01158670"]
    FUN_01158670_caller --> FUN_01138bd0
    FUN_0113e780_caller["FUN_0113e780"]
    FUN_0113e780_caller --> FUN_01138bd0
    FUN_01137d70_callee["FUN_01137d70"]
    FUN_01138bd0 -->|"call"| FUN_01137d70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0114cd90` | `—` | `0x114cd90` |
| `FUN_01088210` | `—` | `0x1088210` |
| `FUN_011594a0` | `—` | `0x11594a0` |
| `FUN_01088080` | `—` | `0x1088080` |
| `FUN_01158670` | `—` | `0x1158670` |
| `FUN_0113e780` | `—` | `0x113e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01137d70` | `—` | `0x1137d70` | `0x1138bff` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088085` | FUN_01088080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1088222` | FUN_01088210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ebd0` | FUN_0113e780 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114cda2` | FUN_0114cd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158685` | FUN_01158670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159885` | FUN_011594a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11598aa` | FUN_011594a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
