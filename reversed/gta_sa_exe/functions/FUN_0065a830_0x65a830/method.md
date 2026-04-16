# Function: `FUN_0065a830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65a830` |
| **Signature** | `undefined FUN_0065a830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x65a830\n0x65a841"]
    BB1["Block 1\n0x65a8ce\n0x65a8e1"]
    BB2["Block 2\n0x65a847\n0x65a84a"]
    BB3["Block 3\n0x65a8b8\n0x65a8cb"]
    BB4["Block 4\n0x65a84c\n0x65a851"]
    BB5["Block 5\n0x65a8e4\n0x65a8e8"]
    BB6["Block 6\n0x65a857\n0x65a85e"]
    BB7["Block 7\n0x65a860\n0x65a867"]
    BB8["Block 8\n0x65a8a2\n0x65a8b5"]
    BB9["Block 9\n0x65a869\n0x65a89f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65a830 | 0x65a841 | 0 | 2 |
| 1 | 0x65a8ce | 0x65a8e1 | 1 | 0 |
| 2 | 0x65a847 | 0x65a84a | 1 | 2 |
| 3 | 0x65a8b8 | 0x65a8cb | 1 | 0 |
| 4 | 0x65a84c | 0x65a851 | 1 | 2 |
| 5 | 0x65a8e4 | 0x65a8e8 | 1 | 0 |
| 6 | 0x65a857 | 0x65a85e | 1 | 2 |
| 7 | 0x65a860 | 0x65a867 | 1 | 2 |
| 8 | 0x65a8a2 | 0x65a8b5 | 2 | 0 |
| 9 | 0x65a869 | 0x65a89f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar3` | local | 1 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x659e90, 8) |
| call_arg | callee: (ram, 0x658af0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x659e90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x659e90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x659e90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0065a830["FUN_0065a830"]
    None_callee[""]
    FUN_0065a830 --->|"indirect"| None_callee
    thunk_FUN_00403912_callee["thunk_FUN_00403912"]
    FUN_0065a830 -->|"call"| thunk_FUN_00403912_callee
    FUN_00658af0_callee["FUN_00658af0"]
    FUN_0065a830 -->|"call"| FUN_00658af0_callee
    thunk_FUN_00403912_callee["thunk_FUN_00403912"]
    FUN_0065a830 -->|"call"| thunk_FUN_00403912_callee
    thunk_FUN_00403912_callee["thunk_FUN_00403912"]
    FUN_0065a830 -->|"call"| thunk_FUN_00403912_callee
    thunk_FUN_00403912_callee["thunk_FUN_00403912"]
    FUN_0065a830 -->|"call"| thunk_FUN_00403912_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65a83b` | Yes | No |  |
| `thunk_FUN_00403912` | `—` | `0x659e90` | `0x65a87f` | No | Yes | FUN_00403912 |
| `FUN_00658af0` | `—` | `0x658af0` | `0x65a889` | No | No |  |
| `thunk_FUN_00403912` | `—` | `0x659e90` | `0x65a8ae` | No | Yes | FUN_00403912 |
| `thunk_FUN_00403912` | `—` | `0x659e90` | `0x65a8c4` | No | Yes | FUN_00403912 |
| `thunk_FUN_00403912` | `—` | `0x659e90` | `0x65a8da` | No | Yes | FUN_00403912 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f50c` | — | — | DATA | No | Yes |
