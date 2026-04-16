# Function: `FUN_01093a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1093a60` |
| **Signature** | `undefined FUN_01093a60(void)` |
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
    BB0["Block 0\n0x1093a60\n0x1093a6e"]
    BB1["Block 1\n0x1093ae9\n0x1093b0c"]
    BB2["Block 2\n0x1093b12\n0x1093b1c"]
    BB3["Block 3\n0x1093b0e\n0x1093b10"]
    BB4["Block 4\n0x1093a70\n0x1093a9f"]
    BB5["Block 5\n0x1093aa5\n0x1093ac8"]
    BB6["Block 6\n0x1093ad8\n0x1093ae7"]
    BB7["Block 7\n0x1093aca\n0x1093ad6"]
    BB8["Block 8\n0x1093aa1\n0x1093aa3"]
    BB9["Block 9\n0x1093b21\n0x1093b24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1093a60 | 0x1093a6e | 0 | 2 |
| 1 | 0x1093ae9 | 0x1093b0c | 1 | 2 |
| 2 | 0x1093b12 | 0x1093b1c | 1 | 1 |
| 3 | 0x1093b0e | 0x1093b10 | 1 | 1 |
| 4 | 0x1093a70 | 0x1093a9f | 1 | 2 |
| 5 | 0x1093aa5 | 0x1093ac8 | 1 | 2 |
| 6 | 0x1093ad8 | 0x1093ae7 | 1 | 1 |
| 7 | 0x1093aca | 0x1093ad6 | 1 | 1 |
| 8 | 0x1093aa1 | 0x1093aa3 | 1 | 1 |
| 9 | 0x1093b21 | 0x1093b24 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1094b80, 8) |
| call_arg | callee: (ram, 0x1094ac0, 8) |
| call_arg | callee: (ram, 0x1094ac0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01093a60["FUN_01093a60"]
    FUN_01094b80_callee["FUN_01094b80"]
    FUN_01093a60 -->|"call"| FUN_01094b80_callee
    FUN_01094ac0_callee["FUN_01094ac0"]
    FUN_01093a60 -->|"call"| FUN_01094ac0_callee
    FUN_01094ac0_callee["FUN_01094ac0"]
    FUN_01093a60 -->|"call"| FUN_01094ac0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01094b80` | `—` | `0x1094b80` | `0x1093a95` | No | No |  |
| `FUN_01094ac0` | `—` | `0x1094ac0` | `0x1093abe` | No | No |  |
| `FUN_01094ac0` | `—` | `0x1094ac0` | `0x1093b02` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153cea0` | — | — | DATA | No | Yes |
| `0x153fadc` | — | — | DATA | No | Yes |
| `0x153fb5c` | — | — | DATA | No | Yes |
| `0x153ce3c` | — | — | DATA | No | Yes |
