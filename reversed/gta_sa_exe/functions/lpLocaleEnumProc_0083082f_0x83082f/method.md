# Function: `lpLocaleEnumProc_0083082f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83082f` |
| **Signature** | `undefined lpLocaleEnumProc_0083082f(void)` |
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

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x83082f\n0x83086e"]
    BB1["Block 1\n0x830879\n0x83088c"]
    BB2["Block 2\n0x83088e\n0x830897"]
    BB3["Block 3\n0x830899\n0x8308a6"]
    BB4["Block 4\n0x8308ac\n0x8308b6"]
    BB5["Block 5\n0x830870\n0x830877"]
    BB6["Block 6\n0x8308b9\n0x8308c6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83082f | 0x83086e | 0 | 2 |
| 1 | 0x830879 | 0x83088c | 1 | 2 |
| 2 | 0x83088e | 0x830897 | 1 | 2 |
| 3 | 0x830899 | 0x8308a6 | 1 | 1 |
| 4 | 0x8308ac | 0x8308b6 | 3 | 1 |
| 5 | 0x830870 | 0x830877 | 1 | 1 |
| 6 | 0x8308b9 | 0x8308c6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar1` | local | 1 |
| `iVar2` | local | 3 |
| `uStack_8` | local | 5 |
| `uVar3` | local | 3 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8307dd, 8) |
| call_arg | callee: (ram, 0xc9af24, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8306dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    lpLocaleEnumProc_0083082f["lpLocaleEnumProc_0083082f"]
    _LcidFromHexString_callee["_LcidFromHexString"]
    lpLocaleEnumProc_0083082f -->|"call"| _LcidFromHexString_callee
    None_callee[""]
    lpLocaleEnumProc_0083082f --->|"indirect"| None_callee
    __stricmp_callee["__stricmp"]
    lpLocaleEnumProc_0083082f -->|"call"| __stricmp_callee
    FUN_008306dc_callee["FUN_008306dc"]
    lpLocaleEnumProc_0083082f -->|"call"| FUN_008306dc_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LcidFromHexString` | `—` | `0x8307dd` | `0x830844` | No | No |  |
| `(ram, 0xc9af24, 4)` | `—` | `(ram, 0xc9af24, 4)` | `0x830866` | Yes | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x830883` | No | No |  |
| `FUN_008306dc` | `—` | `0x8306dc` | `0x83088f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830c47` | _GetLcidFromCountry | — | DATA | No | Yes |
