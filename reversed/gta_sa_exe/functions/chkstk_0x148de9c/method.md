# Function: `__chkstk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148de9c` |
| **Signature** | `undefined __chkstk(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Call Fixup** | `alloca_probe` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __chkstk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x148de9c\n0x148dea1"]
    BB1["Block 1\n0x148deb1\n0x148deb2"]
    BB2["Block 2\n0x148deb6\n0x148dec8"]
    BB3["Block 3\n0x148deca\n0x148ded8"]
    BB4["Block 4\n0x148dea3\n0x148deb0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148de9c | 0x148dea1 | 0 | 2 |
| 1 | 0x148deb1 | 0x148deb2 | 1 | 1 |
| 2 | 0x148deb6 | 0x148dec8 | 2 | 2 |
| 3 | 0x148deca | 0x148ded8 | 1 | 0 |
| 4 | 0x148dea3 | 0x148deb0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 3 |
| `puVar1` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000002d, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x10000029, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __chkstk["__chkstk"]
    FUN_014856cc_caller["FUN_014856cc"]
    FUN_014856cc_caller --> __chkstk
    FUN_014880ec_caller["FUN_014880ec"]
    FUN_014880ec_caller --> __chkstk
    ___crtGetStringTypeA_caller["___crtGetStringTypeA"]
    ___crtGetStringTypeA_caller --> __chkstk
    FUN_01484acc_caller["FUN_01484acc"]
    FUN_01484acc_caller --> __chkstk
    FUN_014855ac_caller["FUN_014855ac"]
    FUN_014855ac_caller --> __chkstk
    FUN_014870ac_caller["FUN_014870ac"]
    FUN_014870ac_caller --> __chkstk
    __CRT_INIT_12_caller["__CRT_INIT@12"]
    __CRT_INIT_12_caller --> __chkstk
    FUN_0148599c_caller["FUN_0148599c"]
    FUN_0148599c_caller --> __chkstk
    ___crtLCMapStringA_caller["___crtLCMapStringA"]
    ___crtLCMapStringA_caller --> __chkstk
    FUN_0148b7fc_caller["FUN_0148b7fc"]
    FUN_0148b7fc_caller --> __chkstk
    ___security_error_handler_caller["___security_error_handler"]
    ___security_error_handler_caller --> __chkstk
    FUN_014879bc_caller["FUN_014879bc"]
    FUN_014879bc_caller --> __chkstk
    FUN_0148b11c_caller["FUN_0148b11c"]
    FUN_0148b11c_caller --> __chkstk
    FUN_01488d6c_caller["FUN_01488d6c"]
    FUN_01488d6c_caller --> __chkstk
    __resetstkoflw_caller["__resetstkoflw"]
    __resetstkoflw_caller --> __chkstk
    __NMSG_WRITE_caller["__NMSG_WRITE"]
    __NMSG_WRITE_caller --> __chkstk
    FUN_0148526c_caller["FUN_0148526c"]
    FUN_0148526c_caller --> __chkstk
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014856cc` | `—` | `0x14856cc` |
| `FUN_014880ec` | `—` | `0x14880ec` |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` |
| `FUN_01484acc` | `—` | `0x1484acc` |
| `FUN_014855ac` | `—` | `0x14855ac` |
| `FUN_014870ac` | `—` | `0x14870ac` |
| `__CRT_INIT@12` | `—` | `0x148f3e9` |
| `FUN_0148599c` | `—` | `0x148599c` |
| `___crtLCMapStringA` | `—` | `0x14936f3` |
| `FUN_0148b7fc` | `—` | `0x148b7fc` |
| `___security_error_handler` | `—` | `0x1492771` |
| `FUN_014879bc` | `—` | `0x14879bc` |
| `FUN_0148b11c` | `—` | `0x148b11c` |
| `FUN_01488d6c` | `—` | `0x1488d6c` |
| `__resetstkoflw` | `—` | `0x148ded9` |
| `__NMSG_WRITE` | `—` | `0x1491af4` |
| `FUN_0148526c` | `—` | `0x148526c` |
| `FUN_014863cc` | `—` | `0x14863cc` |
| `__chsize` | `—` | `0x1493d3c` |
| `___convertcp` | `—` | `0x1493ee4` |
| `FUN_01485b2c` | `—` | `0x1485b2c` |
| `FUN_0148831c` | `—` | `0x148831c` |
| `_AtlVerifyStackAvailable` | `ATL::_ATL_SAFE_ALLOCA_IMPL` | `0x1484edc` |
| `FUN_0148b61c` | `—` | `0x148b61c` |

## Reference Graph

**Incoming:** 32 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1484c63` | FUN_01484acc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1484f18` | ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable | _ATL_SAFE_ALLOCA_IMPL | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148530a` | FUN_0148526c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485629` | FUN_014855ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148577d` | FUN_014856cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485a19` | FUN_0148599c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1485b34` | FUN_01485b2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1486459` | FUN_014863cc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14870ca` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148741d` | FUN_014870ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14879c4` | FUN_014879bc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148816b` | FUN_014880ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488577` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488ea6` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488ff4` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148916c` | FUN_01488d6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b2b3` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b4f9` | FUN_0148b11c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b6c3` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b74b` | FUN_0148b61c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b8a3` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b92b` | FUN_0148b7fc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x149285c` | ___security_error_handler | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493d44` | __chsize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148dee5` | __resetstkoflw | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1491be2` | __NMSG_WRITE | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148f3fc` | __CRT_INIT@12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14937d6` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14938a4` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14939d2` | ___crtLCMapStringA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493b69` | ___crtGetStringTypeA | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1493f95` | ___convertcp | — | UNCONDITIONAL_CALL | Yes | Yes |
