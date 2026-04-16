# Function: `FUN_00671800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671800` |
| **Signature** | `undefined FUN_00671800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x671800\n0x67180b"]
    BB1["Block 1\n0x67180d\n0x671819"]
    BB2["Block 2\n0x67181d\n0x671821"]
    BB3["Block 3\n0x671823\n0x67182c"]
    BB4["Block 4\n0x67182f\n0x67183c"]
    BB5["Block 5\n0x671850\n0x671883"]
    BB6["Block 6\n0x6718a4\n0x6718a4"]
    BB7["Block 7\n0x671885\n0x67188a"]
    BB8["Block 8\n0x671893\n0x6718a2"]
    BB9["Block 9\n0x67188c\n0x671891"]
    BB10["Block 10\n0x6718a9\n0x6718ad"]
    BB11["Block 11\n0x6718af\n0x6718b3"]
    BB12["Block 12\n0x6718b8\n0x6718c3"]
    BB13["Block 13\n0x67183e\n0x67184d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671800 | 0x67180b | 0 | 2 |
| 1 | 0x67180d | 0x671819 | 1 | 1 |
| 2 | 0x67181d | 0x671821 | 2 | 2 |
| 3 | 0x671823 | 0x67182c | 1 | 1 |
| 4 | 0x67182f | 0x67183c | 2 | 2 |
| 5 | 0x671850 | 0x671883 | 1 | 2 |
| 6 | 0x6718a4 | 0x6718a4 | 1 | 1 |
| 7 | 0x671885 | 0x67188a | 1 | 2 |
| 8 | 0x671893 | 0x6718a2 | 1 | 1 |
| 9 | 0x67188c | 0x671891 | 1 | 1 |
| 10 | 0x6718a9 | 0x6718ad | 3 | 2 |
| 11 | 0x6718af | 0x6718b3 | 1 | 1 |
| 12 | 0x6718b8 | 0x6718c3 | 2 | 0 |
| 13 | 0x67183e | 0x67184d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x669690, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x671750, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x66ebe0, 8) |
| call_arg | callee: (ram, 0x669690, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00671800["FUN_00671800"]
    FUN_00669690_callee["FUN_00669690"]
    FUN_00671800 -->|"call"| FUN_00669690_callee
    FUN_00671750_callee["FUN_00671750"]
    FUN_00671800 -->|"call"| FUN_00671750_callee
    FUN_0066ebe0_callee["FUN_0066ebe0"]
    FUN_00671800 -->|"call"| FUN_0066ebe0_callee
    FUN_00669690_callee["FUN_00669690"]
    FUN_00671800 -->|"call"| FUN_00669690_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00669690` | `—` | `0x669690` | `0x671846` | No | No |  |
| `FUN_00671750` | `—` | `0x671750` | `0x671866` | No | No |  |
| `FUN_0066ebe0` | `—` | `0x66ebe0` | `0x6718b3` | No | No |  |
| `FUN_00669690` | `—` | `0x669690` | `0x6718bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8700cc` | — | — | DATA | No | Yes |
