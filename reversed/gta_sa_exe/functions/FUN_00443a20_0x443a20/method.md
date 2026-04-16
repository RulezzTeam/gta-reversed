# Function: `FUN_00443a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x443a20` |
| **Signature** | `undefined FUN_00443a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x443a20\n0x443a3e"]
    BB1["Block 1\n0x443a50\n0x443a70"]
    BB2["Block 2\n0x443a93\n0x443a9f"]
    BB3["Block 3\n0x443a72\n0x443a84"]
    BB4["Block 4\n0x443a8c\n0x443a92"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x443a20 | 0x443a3e | 0 | 2 |
| 1 | 0x443a50 | 0x443a70 | 2 | 2 |
| 2 | 0x443a93 | 0x443a9f | 1 | 0 |
| 3 | 0x443a72 | 0x443a84 | 1 | 2 |
| 4 | 0x443a8c | 0x443a92 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00443a20["FUN_00443a20"]
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_00443a20
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_00443a20
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00444817` | `—` | `0x444817` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44554b` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444d8a` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
