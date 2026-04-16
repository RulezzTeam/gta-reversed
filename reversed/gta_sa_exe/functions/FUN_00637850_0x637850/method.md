# Function: `FUN_00637850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637850` |
| **Signature** | `undefined FUN_00637850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x637850\n0x637863"]
    BB1["Block 1\n0x6378a9\n0x6378bc"]
    BB2["Block 2\n0x637865\n0x63786a"]
    BB3["Block 3\n0x6378bf\n0x6378c3"]
    BB4["Block 4\n0x63786c\n0x637878"]
    BB5["Block 5\n0x63787a\n0x637883"]
    BB6["Block 6\n0x637897\n0x6378a6"]
    BB7["Block 7\n0x637885\n0x637894"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637850 | 0x637863 | 0 | 2 |
| 1 | 0x6378a9 | 0x6378bc | 1 | 0 |
| 2 | 0x637865 | 0x63786a | 1 | 2 |
| 3 | 0x6378bf | 0x6378c3 | 1 | 0 |
| 4 | 0x63786c | 0x637878 | 1 | 2 |
| 5 | 0x63787a | 0x637883 | 1 | 2 |
| 6 | 0x637897 | 0x6378a6 | 2 | 0 |
| 7 | 0x637885 | 0x637894 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x62fd50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x62fd50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x62fd50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00637850["FUN_00637850"]
    None_callee[""]
    FUN_00637850 --->|"indirect"| None_callee
    thunk_FUN_00409bde_callee["thunk_FUN_00409bde"]
    FUN_00637850 -->|"call"| thunk_FUN_00409bde_callee
    thunk_FUN_00409bde_callee["thunk_FUN_00409bde"]
    FUN_00637850 -->|"call"| thunk_FUN_00409bde_callee
    thunk_FUN_00409bde_callee["thunk_FUN_00409bde"]
    FUN_00637850 -->|"call"| thunk_FUN_00409bde_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63785b` | Yes | No |  |
| `thunk_FUN_00409bde` | `—` | `0x62fd50` | `0x63788d` | No | Yes | FUN_00409bde |
| `thunk_FUN_00409bde` | `—` | `0x62fd50` | `0x63789f` | No | Yes | FUN_00409bde |
| `thunk_FUN_00409bde` | `—` | `0x62fd50` | `0x6378b5` | No | Yes | FUN_00409bde |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86de24` | — | — | DATA | No | Yes |
