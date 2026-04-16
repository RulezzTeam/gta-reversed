# Function: `FUN_004b1330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1330` |
| **Signature** | `undefined FUN_004b1330(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1330\n0x4b133e"]
    BB1["Block 1\n0x4b1340\n0x4b1350"]
    BB2["Block 2\n0x4b1352\n0x4b135e"]
    BB3["Block 3\n0x4b1360\n0x4b1363"]
    BB4["Block 4\n0x4b1366\n0x4b1369"]
    BB5["Block 5\n0x4b1360\n0x4b1363"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1330 | 0x4b133e | 0 | 2 |
| 1 | 0x4b1340 | 0x4b1350 | 1 | 2 |
| 2 | 0x4b1352 | 0x4b135e | 1 | 2 |
| 3 | 0x4b1360 | 0x4b1363 | 1 | 0 |
| 4 | 0x4b1366 | 0x4b1369 | 2 | 0 |
| 5 | 0x4b1360 | 0x4b1363 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1330["FUN_004b1330"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b1330 -->|"call"| FUN_005e0170_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b1330 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b1330 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b1337` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b1349` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b1356` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b49c` | — | — | DATA | No | Yes |
