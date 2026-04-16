# Function: `FUN_00623900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x623900` |
| **Signature** | `undefined FUN_00623900(void)` |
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
    BB0["Block 0\n0x623900\n0x62391e"]
    BB1["Block 1\n0x623984\n0x62399c"]
    BB2["Block 2\n0x6239b9\n0x6239ca"]
    BB3["Block 3\n0x62399e\n0x6239b8"]
    BB4["Block 4\n0x623920\n0x62393b"]
    BB5["Block 5\n0x623971\n0x623983"]
    BB6["Block 6\n0x62393d\n0x623970"]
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
| 0 | 0x623900 | 0x62391e | 0 | 2 |
| 1 | 0x623984 | 0x62399c | 1 | 2 |
| 2 | 0x6239b9 | 0x6239ca | 1 | 0 |
| 3 | 0x62399e | 0x6239b8 | 1 | 0 |
| 4 | 0x623920 | 0x62393b | 1 | 2 |
| 5 | 0x623971 | 0x623983 | 1 | 0 |
| 6 | 0x62393d | 0x623970 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `puVar2` | local | 2 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 7 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x622bc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00623900["FUN_00623900"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00623900 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00623900 -->|"call"| FUN_0061a3b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00623900 -->|"call"| FUN_0061a5a0_callee
    FUN_00622bc0_callee["FUN_00622bc0"]
    FUN_00623900 -->|"call"| FUN_00622bc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x623923` | No | No |  |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x623942` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x623986` | No | No |  |
| `FUN_00622bc0` | `—` | `0x622bc0` | `0x6239a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dac8` | — | — | DATA | No | Yes |
