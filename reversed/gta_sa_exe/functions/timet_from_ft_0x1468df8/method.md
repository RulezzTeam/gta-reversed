# Function: `___timet_from_ft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1468df8` |
| **Signature** | `undefined ___timet_from_ft(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___timet_from_ft

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1468df8\n0x1468e04"]
    BB1["Block 1\n0x1468e06\n0x1468e0a"]
    BB2["Block 2\n0x1468e0c\n0x1468e19"]
    BB3["Block 3\n0x1468e1b\n0x1468e2b"]
    BB4["Block 4\n0x1468e57\n0x1468e5b"]
    BB5["Block 5\n0x1468e2d\n0x1468e56"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1468df8 | 0x1468e04 | 0 | 2 |
| 1 | 0x1468e06 | 0x1468e0a | 1 | 2 |
| 2 | 0x1468e0c | 0x1468e19 | 2 | 2 |
| 3 | 0x1468e1b | 0x1468e2b | 1 | 2 |
| 4 | 0x1468e57 | 0x1468e5b | 3 | 0 |
| 5 | 0x1468e2d | 0x1468e56 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `uStack_10` | local | 3 |
| `uStack_12` | local | 3 |
| `uStack_14` | local | 3 |
| `uStack_16` | local | 3 |
| `uStack_1a` | local | 3 |
| `uStack_1c` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x89000003, 4) |
| call_arg | callee: (const, 0xec818d3e, 4) |
| call_arg | callee: (ram, 0x146c3f8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___timet_from_ft["___timet_from_ft"]
    __findnext_caller["__findnext"]
    __findnext_caller --> ___timet_from_ft
    __findfirst_caller["__findfirst"]
    __findfirst_caller --> ___timet_from_ft
    None_callee[""]
    ___timet_from_ft --->|"indirect"| None_callee
    None_callee[""]
    ___timet_from_ft --->|"indirect"| None_callee
    ___loctotime_t_callee["___loctotime_t"]
    ___timet_from_ft -->|"call"| ___loctotime_t_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__findnext` | `—` | `0x1468f36` |
| `__findfirst` | `—` | `0x1468e5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x89000003, 4)` | `—` | `(const, 0x89000003, 4)` | `0x1468e11` | Yes | No |  |
| `(const, 0xec818d3e, 4)` | `—` | `(const, 0xec818d3e, 4)` | `0x1468e23` | Yes | No |  |
| `___loctotime_t` | `—` | `0x146c3f8` | `0x1468e4d` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1468ee6` | __findfirst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468ef5` | __findfirst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468f04` | __findfirst | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468fbc` | __findnext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468fcb` | __findnext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1468fda` | __findnext | — | UNCONDITIONAL_CALL | Yes | Yes |
