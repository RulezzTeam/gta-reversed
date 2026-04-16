# Function: `FUN_00624e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x624e30` |
| **Signature** | `undefined FUN_00624e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x624e30\n0x624e3b"]
    BB1["Block 1\n0x624e3d\n0x624e40"]
    BB2["Block 2\n0x624e4d\n0x624e62"]
    BB3["Block 3\n0x624e64\n0x624e7b"]
    BB4["Block 4\n0x624e7e\n0x624e83"]
    BB5["Block 5\n0x624e85\n0x624e88"]
    BB6["Block 6\n0x624e8a\n0x624e8a"]
    BB7["Block 7\n0x624e91\n0x624ea0"]
    BB8["Block 8\n0x624ea7\n0x624ebc"]
    BB9["Block 9\n0x624ebe\n0x624ebe"]
    BB10["Block 10\n0x624ec5\n0x624ec9"]
    BB11["Block 11\n0x624e42\n0x624e4a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x624e30 | 0x624e3b | 0 | 2 |
| 1 | 0x624e3d | 0x624e40 | 1 | 2 |
| 2 | 0x624e4d | 0x624e62 | 2 | 2 |
| 3 | 0x624e64 | 0x624e7b | 1 | 1 |
| 4 | 0x624e7e | 0x624e83 | 2 | 2 |
| 5 | 0x624e85 | 0x624e88 | 1 | 2 |
| 6 | 0x624e8a | 0x624e8a | 1 | 1 |
| 7 | 0x624e91 | 0x624ea0 | 2 | 1 |
| 8 | 0x624ea7 | 0x624ebc | 2 | 2 |
| 9 | 0x624ebe | 0x624ebe | 1 | 1 |
| 10 | 0x624ec5 | 0x624ec9 | 2 | 0 |
| 11 | 0x624e42 | 0x624e4a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61e8e0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61dfa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00624e30["FUN_00624e30"]
    FUN_0061e8e0_callee["FUN_0061e8e0"]
    FUN_00624e30 -->|"call"| FUN_0061e8e0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00624e30 -->|"call"| FUN_004d4610_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00624e30 -->|"call"| FUN_004cebc0_callee
    FUN_0061dfa0_callee["FUN_0061dfa0"]
    FUN_00624e30 -->|"call"| FUN_0061dfa0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061e8e0` | `—` | `0x61e8e0` | `0x624e5a` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x624e76` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x624e9b` | No | No |  |
| `FUN_0061dfa0` | `—` | `0x61dfa0` | `0x624eae` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d73c` | — | — | DATA | No | Yes |
