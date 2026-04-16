# Function: `FUN_01093860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093860` |
| **Signature** | `undefined FUN_01093860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1093860\n0x1093882"]
    BB1["Block 1\n0x109388c\n0x109390b"]
    BB2["Block 2\n0x109390d\n0x1093919"]
    BB3["Block 3\n0x109391c\n0x1093923"]
    BB4["Block 4\n0x109392e\n0x109392e"]
    BB5["Block 5\n0x1093925\n0x109392c"]
    BB6["Block 6\n0x1093935\n0x109393f"]
    BB7["Block 7\n0x1093884\n0x1093887"]
    BB8["Block 8\n0x1093942\n0x1093945"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093860 | 0x1093882 | 0 | 2 |
| 1 | 0x109388c | 0x109390b | 1 | 2 |
| 2 | 0x109390d | 0x1093919 | 1 | 1 |
| 3 | 0x109391c | 0x1093923 | 2 | 2 |
| 4 | 0x109392e | 0x109392e | 1 | 1 |
| 5 | 0x1093925 | 0x109392c | 1 | 1 |
| 6 | 0x1093935 | 0x109393f | 2 | 1 |
| 7 | 0x1093884 | 0x1093887 | 1 | 1 |
| 8 | 0x1093942 | 0x1093945 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_5b` | local | 7 |
| `iStack_44` | local | 6 |
| `iStack_8` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_47` | local | 6 |
| `uStack_48` | local | 6 |
| `uStack_4c` | local | 6 |
| `uStack_50` | local | 6 |
| `uStack_53` | local | 6 |
| `uStack_54` | local | 6 |
| `uStack_59` | local | 6 |
| `uStack_5a` | local | 6 |
| `uStack_5c` | local | 6 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_3 | typedef size_t uint |
| parameter | param_2 | void * |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15576e6, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1093490, 8) |
| call_arg | callee: (ram, 0x1557642, 4) |
| call_arg | callee: (ram, 0x1557632, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093860["FUN_01093860"]
    FUN_010956e0_caller["FUN_010956e0"]
    FUN_010956e0_caller --> FUN_01093860
    None_callee[""]
    FUN_01093860 --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01093860 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01093860 -->|"call"| _memcpy_callee
    FUN_01093490_callee["FUN_01093490"]
    FUN_01093860 -->|"call"| FUN_01093490_callee
    None_callee[""]
    FUN_01093860 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01093860 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_010956e0` | `—` | `0x10956e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15576e6, 4)` | `—` | `(ram, 0x15576e6, 4)` | `0x1093875` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1093894` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x10938f0` | No | No |  |
| `FUN_01093490` | `—` | `0x1093490` | `0x10938fc` | No | No |  |
| `(ram, 0x1557642, 4)` | `—` | `(ram, 0x1557642, 4)` | `0x1093913` | Yes | No |  |
| `(ram, 0x1557632, 4)` | `—` | `(ram, 0x1557632, 4)` | `0x1093939` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x109570b` | FUN_010956e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
