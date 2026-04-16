# Function: `__forcdecpt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11614b8` |
| **Signature** | `void __forcdecpt(char * _Buf)` |
| **Return Type** | `void` |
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
 __forcdecpt

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf | char * | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x11614b8\n0x11614ca"]
    BB1["Block 1\n0x11614cc\n0x11614d7"]
    BB2["Block 2\n0x11614e5\n0x11614ef"]
    BB3["Block 3\n0x11614d9\n0x11614e3"]
    BB4["Block 4\n0x11614f2\n0x11614f4"]
    BB5["Block 5\n0x11614f6\n0x1161500"]
    BB6["Block 6\n0x1161501\n0x116150c"]
    BB7["Block 7\n0x116150e\n0x116150f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11614b8 | 0x11614ca | 0 | 2 |
| 1 | 0x11614cc | 0x11614d7 | 2 | 2 |
| 2 | 0x11614e5 | 0x11614ef | 1 | 1 |
| 3 | 0x11614d9 | 0x11614e3 | 1 | 1 |
| 4 | 0x11614f2 | 0x11614f4 | 2 | 2 |
| 5 | 0x11614f6 | 0x1161500 | 2 | 1 |
| 6 | 0x1161501 | 0x116150c | 2 | 2 |
| 7 | 0x116150e | 0x116150f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf` | param | 6 |
| `cVar1` | local | 1 |
| `cVar2` | local | 4 |
| `iVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115c403, 8) |
| call_arg | callee: (ram, 0x1160a50, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __forcdecpt["__forcdecpt"]
    __woutput_caller["__woutput"]
    __woutput_caller --> __forcdecpt
    __output_caller["__output"]
    __output_caller --> __forcdecpt
    _tolower_callee["_tolower"]
    __forcdecpt -->|"call"| _tolower_callee
    __isctype_callee["__isctype"]
    __forcdecpt -->|"call"| __isctype_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__woutput` | `—` | `0x12ab790` |
| `__output` | `—` | `0x115de75` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tolower` | `—` | `0x115c403` | `0x11614c1` | No | No |  |
| `__isctype` | `—` | `0x1160a50` | `0x11614dc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12abc5d` | __woutput | — | COMPUTED_CALL | Yes | Yes |
| `0x115e306` | __output | — | COMPUTED_CALL | Yes | Yes |
| `0x14cb0fc` | — | — | DATA | No | Yes |
