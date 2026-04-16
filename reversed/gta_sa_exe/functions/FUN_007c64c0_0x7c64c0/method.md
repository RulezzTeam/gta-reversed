# Function: `FUN_007c64c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c64c0` |
| **Signature** | `undefined FUN_007c64c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7c64c0\n0x7c64d2"]
    BB1["Block 1\n0x7c64d6\n0x7c64eb"]
    BB2["Block 2\n0x7c64ed\n0x7c6503"]
    BB3["Block 3\n0x7c652d\n0x7c6533"]
    BB4["Block 4\n0x7c6505\n0x7c6524"]
    BB5["Block 5\n0x7c6526\n0x7c652c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c64c0 | 0x7c64d2 | 0 | 2 |
| 1 | 0x7c64d6 | 0x7c64eb | 2 | 2 |
| 2 | 0x7c64ed | 0x7c6503 | 1 | 2 |
| 3 | 0x7c652d | 0x7c6533 | 2 | 0 |
| 4 | 0x7c6505 | 0x7c6524 | 1 | 2 |
| 5 | 0x7c6526 | 0x7c652c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 2 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `piVar1` | local | 1 |
| `piVar4` | local | 3 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed4f0, 8) |
| call_arg | callee: (ram, 0x7ed540, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c64c0["FUN_007c64c0"]
    FUN_007ed4f0_callee["FUN_007ed4f0"]
    FUN_007c64c0 -->|"call"| FUN_007ed4f0_callee
    FUN_007ed540_callee["FUN_007ed540"]
    FUN_007c64c0 -->|"call"| FUN_007ed540_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed4f0` | `—` | `0x7ed4f0` | `0x7c64e1` | No | No |  |
| `FUN_007ed540` | `—` | `0x7ed540` | `0x7c64f9` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d61c5` | FUN_004d6150 | — | DATA | No | Yes |
| `0x7c46ed` | — | — | DATA | No | Yes |
