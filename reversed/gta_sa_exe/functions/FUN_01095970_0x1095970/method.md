# Function: `FUN_01095970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095970` |
| **Signature** | `undefined FUN_01095970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x1095970\n0x10959a9"]
    BB1["Block 1\n0x10959ac\n0x10959b0"]
    BB2["Block 2\n0x10959b2\n0x10959c7"]
    BB3["Block 3\n0x10959c9\n0x10959e7"]
    BB4["Block 4\n0x10959e9\n0x10959ed"]
    BB5["Block 5\n0x10959ef\n0x10959fc"]
    BB6["Block 6\n0x1095a10\n0x1095a26"]
    BB7["Block 7\n0x1095a00\n0x1095a0e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095970 | 0x10959a9 | 0 | 1 |
| 1 | 0x10959ac | 0x10959b0 | 2 | 2 |
| 2 | 0x10959b2 | 0x10959c7 | 1 | 2 |
| 3 | 0x10959c9 | 0x10959e7 | 1 | 2 |
| 4 | 0x10959e9 | 0x10959ed | 1 | 2 |
| 5 | 0x10959ef | 0x10959fc | 1 | 1 |
| 6 | 0x1095a10 | 0x1095a26 | 3 | 0 |
| 7 | 0x1095a00 | 0x1095a0e | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_11` | local | 10 |
| `iStack_c` | local | 10 |
| `iVar1` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_10` | local | 11 |
| `uStack_8` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115c403, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095970["FUN_01095970"]
    None_callee[""]
    FUN_01095970 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095970 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095970 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095970 --->|"indirect"| None_callee
    _tolower_callee["_tolower"]
    FUN_01095970 -->|"call"| _tolower_callee
    _tolower_callee["_tolower"]
    FUN_01095970 -->|"call"| _tolower_callee
    None_callee[""]
    FUN_01095970 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095970 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1095989` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x109599b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10959a6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10959c2` | Yes | No |  |
| `_tolower` | `—` | `0x115c403` | `0x10959ce` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x10959dd` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1095a08` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1095a1c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153fb90` | — | — | DATA | No | Yes |
