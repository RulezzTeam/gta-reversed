# Function: `FUN_0082adef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82adef` |
| **Signature** | `undefined FUN_0082adef(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x82adef\n0x82adff"]
    BB1["Block 1\n0x82ae01\n0x82ae04"]
    BB2["Block 2\n0x82ae06\n0x82ae09"]
    BB3["Block 3\n0x82ae0b\n0x82ae1f"]
    BB4["Block 4\n0x82ae21\n0x82ae31"]
    BB5["Block 5\n0x82ae3d\n0x82ae3d"]
    BB6["Block 6\n0x82ae33\n0x82ae3b"]
    BB7["Block 7\n0x82ae3f\n0x82ae5f"]
    BB8["Block 8\n0x82ae6d\n0x82ae6d"]
    BB9["Block 9\n0x82ae61\n0x82ae6b"]
    BB10["Block 10\n0x82ae6f\n0x82ae71"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82adef | 0x82adff | 0 | 2 |
| 1 | 0x82ae01 | 0x82ae04 | 1 | 2 |
| 2 | 0x82ae06 | 0x82ae09 | 1 | 2 |
| 3 | 0x82ae0b | 0x82ae1f | 2 | 2 |
| 4 | 0x82ae21 | 0x82ae31 | 2 | 2 |
| 5 | 0x82ae3d | 0x82ae3d | 3 | 1 |
| 6 | 0x82ae33 | 0x82ae3b | 1 | 1 |
| 7 | 0x82ae3f | 0x82ae5f | 2 | 2 |
| 8 | 0x82ae6d | 0x82ae6d | 1 | 1 |
| 9 | 0x82ae61 | 0x82ae6b | 1 | 1 |
| 10 | 0x82ae6f | 0x82ae71 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar3` | local | 1 |
| `DVar4` | local | 3 |
| `hObject` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x833d2c, 8) |
| call_arg | callee: (ram, 0x833d2c, 8) |
| call_arg | callee: (ram, 0x833d2c, 8) |
| call_arg | callee: (ram, 0x833d2c, 8) |
| call_arg | callee: (ram, 0x858078, 8) |
| call_arg | callee: (ram, 0x858094, 8) |
| call_arg | callee: (ram, 0x833cad, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82b193, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082adef["FUN_0082adef"]
    __close_caller["__close"]
    __close_caller --> FUN_0082adef
    FUN_00833ff8_caller["FUN_00833ff8"]
    FUN_00833ff8_caller --> FUN_0082adef
    __get_osfhandle_callee["__get_osfhandle"]
    FUN_0082adef -->|"call"| __get_osfhandle_callee
    __get_osfhandle_callee["__get_osfhandle"]
    FUN_0082adef -->|"call"| __get_osfhandle_callee
    __get_osfhandle_callee["__get_osfhandle"]
    FUN_0082adef -->|"call"| __get_osfhandle_callee
    __get_osfhandle_callee["__get_osfhandle"]
    FUN_0082adef -->|"call"| __get_osfhandle_callee
    None_callee[""]
    FUN_0082adef -->|"call"| None_callee
    None_callee[""]
    FUN_0082adef -->|"call"| None_callee
    __free_osfhnd_callee["__free_osfhnd"]
    FUN_0082adef -->|"call"| __free_osfhnd_callee
    __dosmaperr_callee["__dosmaperr"]
    FUN_0082adef -->|"call"| __dosmaperr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__close` | `—` | `0x82ae72` |
| `FUN_00833ff8` | `—` | `0x833ff8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__get_osfhandle` | `—` | `0x833d2c` | `0x82adf6` | No | No |  |
| `__get_osfhandle` | `—` | `0x833d2c` | `0x82ae0d` | No | No |  |
| `__get_osfhandle` | `—` | `0x833d2c` | `0x82ae16` | No | No |  |
| `__get_osfhandle` | `—` | `0x833d2c` | `0x82ae22` | No | No |  |
| `0x858078` | `—` | `0x858078` | `0x82ae29` | No | No |  |
| `0x858094` | `—` | `0x858094` | `0x82ae33` | No | No |  |
| `__free_osfhnd` | `—` | `0x833cad` | `0x82ae40` | No | No |  |
| `__dosmaperr` | `—` | `0x82b193` | `0x82ae62` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82aebe` | __close | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8342d4` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
