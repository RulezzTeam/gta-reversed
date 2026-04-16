# Function: `_wctomb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83353c` |
| **Signature** | `int _wctomb(char * _MbCh, wchar_t _WCh)` |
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
 _wctomb

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _MbCh | char * | stack[4] |
| 1 | _WCh | wchar_t | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x83353c\n0x83354a"]
    BB1["Block 1\n0x83354c\n0x83354c"]
    BB2["Block 2\n0x833551\n0x833562"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83353c | 0x83354a | 0 | 2 |
| 1 | 0x83354c | 0x83354c | 1 | 1 |
| 2 | 0x833551 | 0x833562 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MbCh` | param | 1 |
| `_WCh` | param | 1 |
| `iVar3` | local | 1 |
| `in_stack_0000000a` | local | 1 |
| `p_Var1` | local | 1 |
| `ptVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _MbCh | char * |
| parameter | _WCh | wchar_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x8334dc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _wctomb["_wctomb"]
    FUN_00827f4b_caller["FUN_00827f4b"]
    FUN_00827f4b_caller --> _wctomb
    __getptd_callee["__getptd"]
    _wctomb -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    _wctomb -->|"call"| ___updatetlocinfo_callee
    ___wctomb_mt_callee["___wctomb_mt"]
    _wctomb -->|"call"| ___wctomb_mt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00827f4b` | `—` | `0x827f4b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x83353c` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x83354c` | No | No |  |
| `___wctomb_mt` | `—` | `0x8334dc` | `0x83355a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x828262` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x828642` | FUN_00827f4b | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x827b3d` | __getptd | _wctomb | — | UNCONDITIONAL_CALL | No | Yes |
