# Function: `_mbtowc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8338ce` |
| **Signature** | `int _mbtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SrcSizeInBytes)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _mbtowc

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _DstCh | wchar_t * | stack[4] |
| 1 | _SrcCh | char * | stack[8] |
| 2 | _SrcSizeInBytes | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x8338ce\n0x8338dc"]
    BB1["Block 1\n0x8338de\n0x8338de"]
    BB2["Block 2\n0x8338e3\n0x8338f8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8338ce | 0x8338dc | 0 | 2 |
| 1 | 0x8338de | 0x8338de | 1 | 1 |
| 2 | 0x8338e3 | 0x8338f8 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_DstCh` | param | 1 |
| `_SrcCh` | param | 1 |
| `_SrcSizeInBytes` | param | 1 |
| `iVar3` | local | 1 |
| `p_Var1` | local | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _DstCh | wchar_t * |
| parameter | _SrcCh | char * |
| parameter | _SrcSizeInBytes | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x83380e, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _mbtowc["_mbtowc"]
    FUN_008290d4_caller["FUN_008290d4"]
    FUN_008290d4_caller --> _mbtowc
    __getptd_callee["__getptd"]
    _mbtowc -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _mbtowc -->|"call"| ___updatetlocinfo_callee
    ___mbtowc_mt_callee["___mbtowc_mt"]
    _mbtowc -->|"call"| ___mbtowc_mt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_008290d4` | `—` | `0x8290d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x8338ce` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x8338de` | No | No |  |
| `___mbtowc_mt` | `—` | `0x83380e` | `0x8338f0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x829763` | FUN_008290d4 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _mbtowc | — | UNCONDITIONAL_CALL | No | Yes |
