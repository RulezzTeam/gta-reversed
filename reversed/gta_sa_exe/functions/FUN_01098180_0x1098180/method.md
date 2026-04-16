# Function: `FUN_01098180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1098180` |
| **Signature** | `undefined FUN_01098180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x1098180\n0x10981ea"]
    BB1["Block 1\n0x10981ec\n0x10981f2"]
    BB2["Block 2\n0x10981f5\n0x1098210"]
    BB3["Block 3\n0x1098212\n0x1098218"]
    BB4["Block 4\n0x109821b\n0x109821f"]
    BB5["Block 5\n0x1098221\n0x1098227"]
    BB6["Block 6\n0x1098229\n0x109824c"]
    BB7["Block 7\n0x109824e\n0x1098254"]
    BB8["Block 8\n0x1098257\n0x109825d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1098180 | 0x10981ea | 0 | 2 |
| 1 | 0x10981ec | 0x10981f2 | 1 | 1 |
| 2 | 0x10981f5 | 0x1098210 | 2 | 2 |
| 3 | 0x1098212 | 0x1098218 | 1 | 1 |
| 4 | 0x109821b | 0x109821f | 2 | 2 |
| 5 | 0x1098221 | 0x1098227 | 1 | 1 |
| 6 | 0x1098229 | 0x109824c | 2 | 2 |
| 7 | 0x109824e | 0x1098254 | 1 | 1 |
| 8 | 0x1098257 | 0x109825d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 7 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1098130, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0xccc030, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01098180["FUN_01098180"]
    FUN_01098260_caller["FUN_01098260"]
    FUN_01098260_caller --> FUN_01098180
    FUN_01098130_callee["FUN_01098130"]
    FUN_01098180 -->|"call"| FUN_01098130_callee
    FUN_00ccc030_callee["FUN_00ccc030"]
    FUN_01098180 -->|"call"| FUN_00ccc030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01098260` | `—` | `0x1098260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01098130` | `—` | `0x1098130` | `0x109819f` | No | No |  |
| `FUN_00ccc030` | `—` | `0xccc030` | `0x1098235` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1098275` | FUN_01098260 | — | UNCONDITIONAL_CALL | Yes | Yes |
