# Function: `FUN_014863cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14863cc` |
| **Signature** | `undefined FUN_014863cc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x14863cc\n0x14863ee"]
    BB1["Block 1\n0x14863f0\n0x14864d2"]
    BB2["Block 2\n0x14863f7\n0x1486418"]
    BB3["Block 3\n0x1486423\n0x148643b"]
    BB4["Block 4\n0x148643d\n0x148644e"]
    BB5["Block 5\n0x1486469\n0x1486475"]
    BB6["Block 6\n0x1486450\n0x1486467"]
    BB7["Block 7\n0x1486478\n0x148648d"]
    BB8["Block 8\n0x148641a\n0x1486421"]
    BB9["Block 9\n0x1486490\n0x14864d2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14863cc | 0x14863ee | 0 | 2 |
| 1 | 0x14863f0 | 0x14864d2 | 1 | 0 |
| 2 | 0x14863f7 | 0x1486418 | 1 | 2 |
| 3 | 0x1486423 | 0x148643b | 1 | 2 |
| 4 | 0x148643d | 0x148644e | 1 | 2 |
| 5 | 0x1486469 | 0x1486475 | 2 | 1 |
| 6 | 0x1486450 | 0x1486467 | 1 | 1 |
| 7 | 0x1486478 | 0x148648d | 2 | 1 |
| 8 | 0x148641a | 0x1486421 | 1 | 1 |
| 9 | 0x1486490 | 0x14864d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `iStack_14` | local | 11 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `pvStack_10` | local | 13 |
| `uStack_1c` | local | 12 |
| `uStack_20` | local | 13 |
| `uStack_28` | local | 4 |
| `uStack_2c` | local | 2 |
| `uStack_34` | local | 6 |
| `uStack_8` | local | 15 |
| `uStack_c` | local | 13 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1484f7c, 8) |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x10011048, 4) |
| call_arg | callee: (ram, 0x1484edc, 8) |
| call_arg | callee: (ram, 0x148896c, 8) |
| call_arg | callee: (ram, 0x14853cc, 8) |
| call_arg | callee: (ram, 0x1001103c, 4) |
| call_arg | callee: (ram, 0x148631c, 8) |
| call_arg | callee: (ram, 0x14889dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014863cc["FUN_014863cc"]
    FUN_0148603c_caller["FUN_0148603c"]
    FUN_0148603c_caller --> FUN_014863cc
    FUN_01484f7c_callee["FUN_01484f7c"]
    FUN_014863cc -->|"call"| FUN_01484f7c_callee
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014863cc -->|"call"| FUN_0148971c_callee
    None_callee[""]
    FUN_014863cc --->|"indirect"| None_callee
    _AtlVerifyStackAvailable_callee["_AtlVerifyStackAvailable"]
    FUN_014863cc -->|"call"| _AtlVerifyStackAvailable_callee
    Allocate_callee["Allocate"]
    FUN_014863cc -->|"call"| Allocate_callee
    FUN_014853cc_callee["FUN_014853cc"]
    FUN_014863cc -->|"call"| FUN_014853cc_callee
    None_callee[""]
    FUN_014863cc --->|"indirect"| None_callee
    FUN_0148631c_callee["FUN_0148631c"]
    FUN_014863cc -->|"call"| FUN_0148631c_callee
    _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee["~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>"]
    FUN_014863cc -->|"call"| _CAtlSafeAllocBufferManager_class_ATL__CCRTAllocator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148603c` | `—` | `0x148603c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01484f7c` | `—` | `0x1484f7c` | `0x14863f7` | No | No |  |
| `FUN_0148971c` | `—` | `0x148971c` | `0x1486402` | No | No |  |
| `(ram, 0x10011048, 4)` | `—` | `(ram, 0x10011048, 4)` | `0x1486427` | Yes | No |  |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` | `0x1486441` | No | No |  |
| `Allocate` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x148896c` | `0x1486470` | No | No |  |
| `FUN_014853cc` | `—` | `0x14853cc` | `0x1486488` | No | No |  |
| `(ram, 0x1001103c, 4)` | `—` | `(ram, 0x1001103c, 4)` | `0x148649a` | Yes | No |  |
| `FUN_0148631c` | `—` | `0x148631c` | `0x14864a8` | No | No |  |
| `~CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class_ATL::CCRTAllocator>` | `0x14889dc` | `0x14864ba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14861ca` | FUN_0148603c | — | UNCONDITIONAL_CALL | Yes | Yes |
