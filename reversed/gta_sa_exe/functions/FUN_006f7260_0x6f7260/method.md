# Function: `FUN_006f7260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f7260` |
| **Signature** | `undefined FUN_006f7260(void)` |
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
    BB0["Block 0\n0x6f7260\n0x6f726d"]
    BB1["Block 1\n0x6f726d\n0x6f726d"]
    BB2["Block 2\n0x6f7270\n0x6f727a"]
    BB3["Block 3\n0x6f727c\n0x6f72e6"]
    BB4["Block 4\n0x6f72e8\n0x6f72eb"]
    BB5["Block 5\n0x6f72ec\n0x6f72ef"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f7260 | 0x6f726d | 0 | 1 |
| 1 | 0x6f726d | 0x6f726d | 2 | 2 |
| 2 | 0x6f7270 | 0x6f727a | 1 | 1 |
| 3 | 0x6f727c | 0x6f72e6 | 1 | 2 |
| 4 | 0x6f72e8 | 0x6f72eb | 1 | 0 |
| 5 | 0x6f72ec | 0x6f72ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fVar1` | local | 1 |
| `fVar6` | local | 2 |
| `iStack_4` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `iVar4` | local | 4 |
| `param_1` | param | 6 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f5f00, 8) |
| call_arg | callee: (ram, 0x572300, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006f7260["FUN_006f7260"]
    FUN_006f5f00_callee["FUN_006f5f00"]
    FUN_006f7260 -->|"call"| FUN_006f5f00_callee
    FUN_00572300_callee["FUN_00572300"]
    FUN_006f7260 -->|"call"| FUN_00572300_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_006f7260 -->|"call"| FUN_00558e40_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f5f00` | `—` | `0x6f5f00` | `0x6f72a5` | No | No |  |
| `FUN_00572300` | `—` | `0x572300` | `0x6f72b9` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x6f72cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47b6b3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
