# Function: `FUN_00633010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x633010` |
| **Signature** | `undefined FUN_00633010(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x633010\n0x633036"]
    BB1["Block 1\n0x63305b\n0x63305e"]
    BB2["Block 2\n0x633060\n0x63306a"]
    BB3["Block 3\n0x633098\n0x63309e"]
    BB4["Block 4\n0x63306c\n0x63307b"]
    BB5["Block 5\n0x63307d\n0x633095"]
    BB6["Block 6\n0x633038\n0x633046"]
    BB7["Block 7\n0x633048\n0x633058"]
    BB8["Block 8\n0x633098\n0x63309e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x633010 | 0x633036 | 0 | 2 |
| 1 | 0x63305b | 0x63305e | 1 | 2 |
| 2 | 0x633060 | 0x63306a | 1 | 2 |
| 3 | 0x633098 | 0x63309e | 1 | 0 |
| 4 | 0x63306c | 0x63307b | 2 | 2 |
| 5 | 0x63307d | 0x633095 | 1 | 0 |
| 6 | 0x633038 | 0x633046 | 1 | 2 |
| 7 | 0x633048 | 0x633058 | 1 | 0 |
| 8 | 0x633098 | 0x63309e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f85a0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00633010["FUN_00633010"]
    FUN_005f85a0_callee["FUN_005f85a0"]
    FUN_00633010 -->|"call"| FUN_005f85a0_callee
    None_callee[""]
    FUN_00633010 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00633010 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00633010 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00633010 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00633010 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f85a0` | `—` | `0x5f85a0` | `0x63302d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x633041` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x633064` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x633076` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x633084` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63308e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x638ab1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
