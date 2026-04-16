# Function: `FUN_0107d0b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107d0b0` |
| **Signature** | `undefined FUN_0107d0b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x107d0b0\n0x107d0ba"]
    BB1["Block 1\n0x107d0c0\n0x107d0c8"]
    BB2["Block 2\n0x107d0ca\n0x107d0eb"]
    BB3["Block 3\n0x107d0ed\n0x107d0f7"]
    BB4["Block 4\n0x107d0f9\n0x107d128"]
    BB5["Block 5\n0x107d11e\n0x107d11e"]
    BB6["Block 6\n0x107d125\n0x107d128"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107d0b0 | 0x107d0ba | 0 | 2 |
| 1 | 0x107d0c0 | 0x107d0c8 | 1 | 2 |
| 2 | 0x107d0ca | 0x107d0eb | 1 | 2 |
| 3 | 0x107d0ed | 0x107d0f7 | 1 | 2 |
| 4 | 0x107d0f9 | 0x107d128 | 1 | 0 |
| 5 | 0x107d11e | 0x107d11e | 2 | 1 |
| 6 | 0x107d125 | 0x107d128 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_c` | local | 4 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `pvStack_8` | local | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1168580, 8) |
| call_arg | callee: (ram, 0x1168550, 8) |
| call_arg | callee: (ram, 0x1168520, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1135980, 8) |
| call_arg | callee: (ram, 0x1168630, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0107d0b0["FUN_0107d0b0"]
    FUN_0107c850_caller["FUN_0107c850"]
    FUN_0107c850_caller --> FUN_0107d0b0
    FUN_01168580_callee["FUN_01168580"]
    FUN_0107d0b0 -->|"call"| FUN_01168580_callee
    FUN_01168550_callee["FUN_01168550"]
    FUN_0107d0b0 -->|"call"| FUN_01168550_callee
    FUN_01168520_callee["FUN_01168520"]
    FUN_0107d0b0 -->|"call"| FUN_01168520_callee
    _memcpy_callee["_memcpy"]
    FUN_0107d0b0 -->|"call"| _memcpy_callee
    FUN_01135980_callee["FUN_01135980"]
    FUN_0107d0b0 -->|"call"| FUN_01135980_callee
    FUN_01168630_callee["FUN_01168630"]
    FUN_0107d0b0 -->|"call"| FUN_01168630_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107c850` | `—` | `0x107c850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01168580` | `—` | `0x1168580` | `0x107d0c0` | No | No |  |
| `FUN_01168550` | `—` | `0x1168550` | `0x107d0d3` | No | No |  |
| `FUN_01168520` | `—` | `0x1168520` | `0x107d0dc` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x107d106` | No | No |  |
| `FUN_01135980` | `—` | `0x1135980` | `0x107d112` | No | No |  |
| `FUN_01168630` | `—` | `0x1168630` | `0x107d11e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107cae4` | FUN_0107c850 | — | UNCONDITIONAL_CALL | Yes | Yes |
