# Function: `FUN_00569660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569660` |
| **Signature** | `undefined FUN_00569660(void)` |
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
    BB0["Block 0\n0x569660\n0x56968f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569660 | 0x56968f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `param_2` | param | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401bc5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00569660["FUN_00569660"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_00569660
    FUN_006c6520_caller["FUN_006c6520"]
    FUN_006c6520_caller --> FUN_00569660
    FUN_00499a80_caller["FUN_00499a80"]
    FUN_00499a80_caller --> FUN_00569660
    FUN_004342a0_caller["FUN_004342a0"]
    FUN_004342a0_caller --> FUN_00569660
    FUN_00485e00_caller["FUN_00485e00"]
    FUN_00485e00_caller --> FUN_00569660
    FUN_00485ef0_caller["FUN_00485ef0"]
    FUN_00485ef0_caller --> FUN_00569660
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> FUN_00569660
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00569660
    FUN_00464dcf_caller["FUN_00464dcf"]
    FUN_00464dcf_caller --> FUN_00569660
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_00569660
    FUN_00401bc5_callee["FUN_00401bc5"]
    FUN_00569660 -->|"call"| FUN_00401bc5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_006c6520` | `—` | `0x6c6520` |
| `FUN_00499a80` | `—` | `0x499a80` |
| `FUN_004342a0` | `—` | `0x4342a0` |
| `FUN_00485e00` | `—` | `0x485e00` |
| `FUN_00485ef0` | `—` | `0x485ef0` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00464dcf` | `—` | `0x464dcf` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401bc5` | `—` | `0x401bc5` | `0x56968f` | No | No |  |

## Reference Graph

**Incoming:** 63 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4342ed` | FUN_004342a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4860bc` | FUN_00485ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3ac5` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a0ad` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a1fd` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49a34b` | FUN_00499a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bc43` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48be23` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48bf29` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x485e94` | FUN_00485e00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498937` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498dc8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431ffe` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432133` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48ce31` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48cf14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484325` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48db78` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48459b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48485a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46d5a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484aea` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x477936` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48529a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f57c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f6f5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f798` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46696c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d61c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4697fa` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47e5ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4676b7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464df9` | FUN_00464dcf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f0cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467bd0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4682ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49427f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494c55` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494adb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494d25` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471f29` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c5cf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c6e3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c8a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c925` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c9a1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cf89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fb1c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fc14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47fcf4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ff23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4805a2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48aa83` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48b1d5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472c99` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473a53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4906a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4816c8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482ef0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482fc3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x483467` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4427c9` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6732` | FUN_006c6520 | — | UNCONDITIONAL_CALL | Yes | Yes |
