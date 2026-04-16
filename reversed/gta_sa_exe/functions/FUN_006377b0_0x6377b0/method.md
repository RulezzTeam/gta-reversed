# Function: `FUN_006377b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6377b0` |
| **Signature** | `undefined FUN_006377b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x6377b0\n0x6377c3"]
    BB1["Block 1\n0x6377c5\n0x6377ca"]
    BB2["Block 2\n0x6377cc\n0x6377d1"]
    BB3["Block 3\n0x6377d3\n0x6377dc"]
    BB4["Block 4\n0x6377e0\n0x6377f5"]
    BB5["Block 5\n0x63783c\n0x637840"]
    BB6["Block 6\n0x6377f7\n0x637802"]
    BB7["Block 7\n0x637804\n0x637816"]
    BB8["Block 8\n0x63782a\n0x637839"]
    BB9["Block 9\n0x637818\n0x637827"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6377b0 | 0x6377c3 | 0 | 2 |
| 1 | 0x6377c5 | 0x6377ca | 1 | 2 |
| 2 | 0x6377cc | 0x6377d1 | 1 | 2 |
| 3 | 0x6377d3 | 0x6377dc | 1 | 1 |
| 4 | 0x6377e0 | 0x6377f5 | 2 | 2 |
| 5 | 0x63783c | 0x637840 | 3 | 0 |
| 6 | 0x6377f7 | 0x637802 | 1 | 2 |
| 7 | 0x637804 | 0x637816 | 1 | 2 |
| 8 | 0x63782a | 0x637839 | 2 | 0 |
| 9 | 0x637818 | 0x637827 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x62fd50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x62fd50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006377b0["FUN_006377b0"]
    None_callee[""]
    FUN_006377b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006377b0 --->|"indirect"| None_callee
    thunk_FUN_00409bde_callee["thunk_FUN_00409bde"]
    FUN_006377b0 -->|"call"| thunk_FUN_00409bde_callee
    thunk_FUN_00409bde_callee["thunk_FUN_00409bde"]
    FUN_006377b0 -->|"call"| thunk_FUN_00409bde_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6377bb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63780e` | Yes | No |  |
| `thunk_FUN_00409bde` | `—` | `0x62fd50` | `0x637820` | No | Yes | FUN_00409bde |
| `thunk_FUN_00409bde` | `—` | `0x62fd50` | `0x637832` | No | Yes | FUN_00409bde |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86de2c` | — | — | DATA | No | Yes |
