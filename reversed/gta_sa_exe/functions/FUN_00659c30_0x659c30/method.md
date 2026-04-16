# Function: `FUN_00659c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x659c30` |
| **Signature** | `undefined FUN_00659c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x659c30\n0x659c4d"]
    BB1["Block 1\n0x659c9a\n0x659cb5"]
    BB2["Block 2\n0x659cef\n0x659d01"]
    BB3["Block 3\n0x659cb7\n0x659cee"]
    BB4["Block 4\n0x659c4f\n0x659c67"]
    BB5["Block 5\n0x659c88\n0x659c99"]
    BB6["Block 6\n0x659c69\n0x659c87"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x659c30 | 0x659c4d | 0 | 2 |
| 1 | 0x659c9a | 0x659cb5 | 1 | 2 |
| 2 | 0x659cef | 0x659d01 | 1 | 0 |
| 3 | 0x659cb7 | 0x659cee | 1 | 0 |
| 4 | 0x659c4f | 0x659c67 | 1 | 2 |
| 5 | 0x659c88 | 0x659c99 | 1 | 0 |
| 6 | 0x659c69 | 0x659c87 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `puVar3` | local | 2 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 7 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x659470, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x10000082, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00659c30["FUN_00659c30"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00659c30 -->|"call"| FUN_0061a5a0_callee
    FUN_00659470_callee["FUN_00659470"]
    FUN_00659c30 -->|"call"| FUN_00659470_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00659c30 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00659c30 -->|"call"| FUN_0061a3b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x659c51` | No | No |  |
| `FUN_00659470` | `—` | `0x659470` | `0x659c73` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x659c9d` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x659cbc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f5a0` | — | — | DATA | No | Yes |
