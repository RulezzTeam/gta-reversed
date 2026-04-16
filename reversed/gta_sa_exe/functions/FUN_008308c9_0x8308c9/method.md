# Function: `FUN_008308c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8308c9` |
| **Signature** | `undefined FUN_008308c9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x8308c9\n0x8308f8"]
    BB1["Block 1\n0x8308fa\n0x830905"]
    BB2["Block 2\n0x830907\n0x83090b"]
    BB3["Block 3\n0x83090d\n0x83092a"]
    BB4["Block 4\n0x830930\n0x830932"]
    BB5["Block 5\n0x83092c\n0x83092e"]
    BB6["Block 6\n0x830933\n0x83093f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8308c9 | 0x8308f8 | 0 | 2 |
| 1 | 0x8308fa | 0x830905 | 1 | 2 |
| 2 | 0x830907 | 0x83090b | 1 | 2 |
| 3 | 0x83090d | 0x83092a | 1 | 2 |
| 4 | 0x830930 | 0x830932 | 3 | 1 |
| 5 | 0x83092c | 0x83092e | 2 | 1 |
| 6 | 0x830933 | 0x83093f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `sVar3` | local | 1 |
| `sVar4` | local | 1 |
| `uStack_8` | local | 5 |
| `uVar2` | local | 1 |
| `uVar5` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0x8307dd, 8) |
| call_arg | callee: (ram, 0x826330, 8) |
| call_arg | callee: (ram, 0x830812, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008308c9["FUN_008308c9"]
    lpLocaleEnumProc_00830b60_caller["lpLocaleEnumProc_00830b60"]
    lpLocaleEnumProc_00830b60_caller --> FUN_008308c9
    lpLocaleEnumProc_00830940_caller["lpLocaleEnumProc_00830940"]
    lpLocaleEnumProc_00830940_caller --> FUN_008308c9
    None_callee[""]
    FUN_008308c9 --->|"indirect"| None_callee
    _LcidFromHexString_callee["_LcidFromHexString"]
    FUN_008308c9 -->|"call"| _LcidFromHexString_callee
    _strlen_callee["_strlen"]
    FUN_008308c9 -->|"call"| _strlen_callee
    _GetPrimaryLen_callee["_GetPrimaryLen"]
    FUN_008308c9 -->|"call"| _GetPrimaryLen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `lpLocaleEnumProc_00830b60` | `—` | `0x830b60` |
| `lpLocaleEnumProc_00830940` | `—` | `0x830940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x8308f0` | Yes | No |  |
| `_LcidFromHexString` | `—` | `0x8307dd` | `0x8308fd` | No | No |  |
| `_strlen` | `—` | `0x826330` | `0x830914` | No | No |  |
| `_GetPrimaryLen` | `—` | `0x830812` | `0x830922` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830b21` | lpLocaleEnumProc_00830940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x830bf6` | lpLocaleEnumProc_00830b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
