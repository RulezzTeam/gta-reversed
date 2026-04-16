# Function: `FUN_006076b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6076b0` |
| **Signature** | `undefined FUN_006076b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6076b0\n0x6076e4"]
    BB1["Block 1\n0x6076f0\n0x60771b"]
    BB2["Block 2\n0x60771b\n0x60771b"]
    BB3["Block 3\n0x607730\n0x6079cd"]
    BB4["Block 4\n0x6079d2\n0x6079e7"]
    BB5["Block 5\n0x6079e9\n0x607a46"]
    BB6["Block 6\n0x607a4f\n0x607a61"]
    BB7["Block 7\n0x6076e6\n0x6076ef"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6076b0 | 0x6076e4 | 0 | 2 |
| 1 | 0x6076f0 | 0x60771b | 1 | 1 |
| 2 | 0x60771b | 0x60771b | 2 | 2 |
| 3 | 0x607730 | 0x6079cd | 1 | 1 |
| 4 | 0x6079d2 | 0x6079e7 | 2 | 2 |
| 5 | 0x6079e9 | 0x607a46 | 1 | 1 |
| 6 | 0x607a4f | 0x607a61 | 1 | 0 |
| 7 | 0x6076e6 | 0x6076ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cVar1` | local | 3 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x600570, 8) |
| call_arg | callee: (ram, 0x4684f0, 8) |
| call_arg | callee: (ram, 0x6006b0, 8) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006076b0["FUN_006076b0"]
    FUN_00607d36_caller["FUN_00607d36"]
    FUN_00607d36_caller --> FUN_006076b0
    FUN_005bf9d0_caller["FUN_005bf9d0"]
    FUN_005bf9d0_caller --> FUN_006076b0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_006076b0 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_006076b0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_006076b0 -->|"call"| FUN_005387d0_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_006076b0 -->|"call"| FUN_005389b0_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_006076b0 -->|"call"| FUN_005389b0_callee
    _sscanf_callee["_sscanf"]
    FUN_006076b0 -->|"call"| _sscanf_callee
    FUN_00600570_callee["FUN_00600570"]
    FUN_006076b0 -->|"call"| FUN_00600570_callee
    FUN_004684f0_callee["FUN_004684f0"]
    FUN_006076b0 -->|"call"| FUN_004684f0_callee
    FUN_006006b0_callee["FUN_006006b0"]
    FUN_006076b0 -->|"call"| FUN_006006b0_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_006076b0 -->|"call"| FUN_005389b0_callee
    _fclose_callee["_fclose"]
    FUN_006076b0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607d36` | `—` | `0x607d36` |
| `FUN_005bf9d0` | `—` | `0x5bf9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x6076bc` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x6076ce` | No | Yes | FUN_008232d8 |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x6076da` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x6076fe` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x607711` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x6079b4` | No | No |  |
| `FUN_00600570` | `—` | `0x600570` | `0x607a07` | No | No |  |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x607a10` | No | No |  |
| `FUN_006006b0` | `—` | `0x6006b0` | `0x607a29` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x607a3c` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x607a50` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf47d` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf4d7` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf528` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf579` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf5d7` | FUN_005bf9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607d4c` | FUN_00607d36 | — | UNCONDITIONAL_CALL | Yes | Yes |
