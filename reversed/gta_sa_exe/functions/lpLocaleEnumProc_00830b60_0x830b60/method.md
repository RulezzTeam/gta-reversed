# Function: `lpLocaleEnumProc_00830b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x830b60` |
| **Signature** | `undefined lpLocaleEnumProc_00830b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
lpLocaleEnumProc parameter of EnumSystemLocalesA

```

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x830b60\n0x830b9f"]
    BB1["Block 1\n0x830ba1\n0x830c2e"]
    BB2["Block 2\n0x830baa\n0x830bbd"]
    BB3["Block 3\n0x830bcb\n0x830bd2"]
    BB4["Block 4\n0x830bd4\n0x830bdb"]
    BB5["Block 5\n0x830bdd\n0x830bf2"]
    BB6["Block 6\n0x830bf4\n0x830bf4"]
    BB7["Block 7\n0x830bbf\n0x830bc5"]
    BB8["Block 8\n0x830bc7\n0x830bc9"]
    BB9["Block 9\n0x830bf5\n0x830bff"]
    BB10["Block 10\n0x830c01\n0x830c0e"]
    BB11["Block 11\n0x830c14\n0x830c2e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB11
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x830b60 | 0x830b9f | 0 | 2 |
| 1 | 0x830ba1 | 0x830c2e | 1 | 0 |
| 2 | 0x830baa | 0x830bbd | 1 | 2 |
| 3 | 0x830bcb | 0x830bd2 | 1 | 2 |
| 4 | 0x830bd4 | 0x830bdb | 1 | 2 |
| 5 | 0x830bdd | 0x830bf2 | 1 | 2 |
| 6 | 0x830bf4 | 0x830bf4 | 1 | 1 |
| 7 | 0x830bbf | 0x830bc5 | 1 | 2 |
| 8 | 0x830bc7 | 0x830bc9 | 1 | 1 |
| 9 | 0x830bf5 | 0x830bff | 2 | 2 |
| 10 | 0x830c01 | 0x830c0e | 2 | 1 |
| 11 | 0x830c14 | 0x830c2e | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar1` | local | 1 |
| `iVar2` | local | 4 |
| `uStack_8` | local | 7 |
| `uVar3` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8307dd, 8) |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x835ac7, 8) |
| call_arg | callee: (ram, 0x8308c9, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    lpLocaleEnumProc_00830b60["lpLocaleEnumProc_00830b60"]
    _LcidFromHexString_callee["_LcidFromHexString"]
    lpLocaleEnumProc_00830b60 -->|"call"| _LcidFromHexString_callee
    None_callee[""]
    lpLocaleEnumProc_00830b60 --->|"indirect"| None_callee
    __stricmp_callee["__stricmp"]
    lpLocaleEnumProc_00830b60 -->|"call"| __stricmp_callee
    __strnicmp_callee["__strnicmp"]
    lpLocaleEnumProc_00830b60 -->|"call"| __strnicmp_callee
    FUN_008308c9_callee["FUN_008308c9"]
    lpLocaleEnumProc_00830b60 -->|"call"| FUN_008308c9_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LcidFromHexString` | `—` | `0x8307dd` | `0x830b75` | No | No |  |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x830b97` | Yes | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x830bb4` | No | No |  |
| `__strnicmp` | `—` | `0x835ac7` | `0x830be8` | No | No |  |
| `FUN_008308c9` | `—` | `0x8308c9` | `0x830bf6` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830d27` | _GetLcidFromLanguage | — | DATA | No | Yes |
