# Function: `FUN_00698550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698550` |
| **Signature** | `undefined FUN_00698550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x698550\n0x698558"]
    BB1["Block 1\n0x69856d\n0x69857d"]
    BB2["Block 2\n0x69857f\n0x698584"]
    BB3["Block 3\n0x698586\n0x69858b"]
    BB4["Block 4\n0x69858d\n0x698595"]
    BB5["Block 5\n0x698599\n0x6985ae"]
    BB6["Block 6\n0x6985b0\n0x6985c3"]
    BB7["Block 7\n0x6985c5\n0x6985c5"]
    BB8["Block 8\n0x6985c7\n0x6985cb"]
    BB9["Block 9\n0x69855a\n0x69856a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698550 | 0x698558 | 0 | 2 |
| 1 | 0x69856d | 0x69857d | 1 | 2 |
| 2 | 0x69857f | 0x698584 | 1 | 2 |
| 3 | 0x698586 | 0x69858b | 1 | 2 |
| 4 | 0x69858d | 0x698595 | 1 | 1 |
| 5 | 0x698599 | 0x6985ae | 2 | 2 |
| 6 | 0x6985b0 | 0x6985c3 | 1 | 2 |
| 7 | 0x6985c5 | 0x6985c5 | 1 | 1 |
| 8 | 0x6985c7 | 0x6985cb | 5 | 0 |
| 9 | 0x69855a | 0x69856a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x697b70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00698550["FUN_00698550"]
    thunk_FUN_0040a427_callee["thunk_FUN_0040a427"]
    FUN_00698550 -->|"call"| thunk_FUN_0040a427_callee
    None_callee[""]
    FUN_00698550 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00698550 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040a427` | `—` | `0x697b70` | `0x698564` | No | Yes | FUN_0040a427 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x698575` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6985be` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870da0` | — | — | DATA | No | Yes |
