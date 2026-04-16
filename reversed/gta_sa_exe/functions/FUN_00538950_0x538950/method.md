# Function: `FUN_00538950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x538950` |
| **Signature** | `undefined FUN_00538950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x538950\n0x538969"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x538950 | 0x538969 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | typedef size_t uint |
| parameter | param_2 | void * |
| parameter | param_1 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823521, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00538950["FUN_00538950"]
    FUN_004dfc70_caller["FUN_004dfc70"]
    FUN_004dfc70_caller --> FUN_00538950
    FUN_00532350_caller["FUN_00532350"]
    FUN_00532350_caller --> FUN_00538950
    FUN_004f3050_caller["FUN_004f3050"]
    FUN_004f3050_caller --> FUN_00538950
    FUN_004603ec_caller["FUN_004603ec"]
    FUN_004603ec_caller --> FUN_00538950
    FUN_01568d90_caller["FUN_01568d90"]
    FUN_01568d90_caller --> FUN_00538950
    FUN_00619140_caller["FUN_00619140"]
    FUN_00619140_caller --> FUN_00538950
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_00538950
    FUN_004dfbd0_caller["FUN_004dfbd0"]
    FUN_004dfbd0_caller --> FUN_00538950
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_00538950
    FUN_005ba060_caller["FUN_005ba060"]
    FUN_005ba060_caller --> FUN_00538950
    FUN_0069f5d0_caller["FUN_0069f5d0"]
    FUN_0069f5d0_caller --> FUN_00538950
    FUN_00530530_caller["FUN_00530530"]
    FUN_00530530_caller --> FUN_00538950
    FUN_004f2fd0_caller["FUN_004f2fd0"]
    FUN_004f2fd0_caller --> FUN_00538950
    FUN_0057c8f0_caller["FUN_0057c8f0"]
    FUN_0057c8f0_caller --> FUN_00538950
    FUN_0069fbf0_caller["FUN_0069fbf0"]
    FUN_0069fbf0_caller --> FUN_00538950
    FUN_005b6170_caller["FUN_005b6170"]
    FUN_005b6170_caller --> FUN_00538950
    FUN_005b4e60_caller["FUN_005b4e60"]
    FUN_005b4e60_caller --> FUN_00538950
    _fread_callee["_fread"]
    FUN_00538950 -->|"call"| _fread_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dfc70` | `—` | `0x4dfc70` |
| `FUN_00532350` | `—` | `0x532350` |
| `FUN_004f3050` | `—` | `0x4f3050` |
| `FUN_004603ec` | `—` | `0x4603ec` |
| `FUN_01568d90` | `—` | `0x1568d90` |
| `FUN_00619140` | `—` | `0x619140` |
| `FUN_006a01a0` | `—` | `0x6a01a0` |
| `FUN_004dfbd0` | `—` | `0x4dfbd0` |
| `FUN_005b9c60` | `—` | `0x5b9c60` |
| `FUN_005ba060` | `—` | `0x5ba060` |
| `FUN_0069f5d0` | `—` | `0x69f5d0` |
| `FUN_00530530` | `—` | `0x530530` |
| `FUN_004f2fd0` | `—` | `0x4f2fd0` |
| `FUN_0057c8f0` | `—` | `0x57c8f0` |
| `FUN_0069fbf0` | `—` | `0x69fbf0` |
| `FUN_005b6170` | `—` | `0x5b6170` |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_0069f670` | `—` | `0x69f670` |
| `FUN_0069f9a0` | `—` | `0x69f9a0` |
| `FUN_00460500` | `—` | `0x460500` |
| `FUN_0069f940` | `—` | `0x69f940` |
| `FUN_0069f490` | `—` | `0x69f490` |
| `FUN_004c6b70` | `—` | `0x4c6b70` |
| `FUN_004e0590` | `—` | `0x4e0590` |
| `FUN_005d10b0` | `—` | `0x5d10b0` |
| `FUN_00468d5d` | `—` | `0x468d5d` |
| `FUN_0057d520` | `—` | `0x57d520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_fread` | `—` | `0x823521` | `0x538961` | No | No |  |

## Reference Graph

**Incoming:** 89 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x530551` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530582` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5305aa` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530605` | FUN_00530530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568dc4` | FUN_01568d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1568dd4` | FUN_01568d90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468e7f` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468edb` | FUN_00468d5d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d10f5` | FUN_005d10b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53237d` | FUN_00532350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53238a` | FUN_00532350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5323ac` | FUN_00532350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0237` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0244` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0278` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a036d` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f4d4` | FUN_0069f490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f60a` | FUN_0069f5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f6c8` | FUN_0069f670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f6ec` | FUN_0069f670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fa51` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fa69` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fb3d` | FUN_0069f9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69f966` | FUN_0069f940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c942` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c975` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c9a5` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c9b2` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c9bf` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c9cc` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c9d8` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c9e4` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c9f3` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57c9ff` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca0b` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca17` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca26` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca35` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca47` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca54` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca61` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca6d` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca79` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca85` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ca94` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57caa3` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cab2` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cabb` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cac7` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cad3` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cae5` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57caf4` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb01` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb10` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb1f` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb2e` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb40` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb4f` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb5e` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb6a` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb79` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb88` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57cb98` | FUN_0057c8f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fd84` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fdc8` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69fe88` | FUN_0069fbf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9d8d` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfc33` | FUN_004dfbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4dfce4` | FUN_004dfc70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e05da` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e05fd` | FUN_004e0590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f303a` | FUN_004f2fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4e92` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4ee1` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4ef4` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4fcc` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b61ab` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b61b8` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b61e1` | FUN_005b6170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4603fc` | FUN_004603ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460424` | FUN_004603ec | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c6bb7` | FUN_004c6b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f30c4` | FUN_004f3050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6191f7` | FUN_00619140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57d5c8` | FUN_0057d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4899dc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x489a65` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ba098` | FUN_005ba060 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4603ba` | FUN_00460500 | — | UNCONDITIONAL_CALL | Yes | Yes |
