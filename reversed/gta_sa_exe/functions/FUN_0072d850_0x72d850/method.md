# Function: `FUN_0072d850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72d850` |
| **Signature** | `undefined FUN_0072d850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x72d850\n0x72d869"]
    BB1["Block 1\n0x72d86f\n0x72d884"]
    BB2["Block 2\n0x72d88a\n0x72d8de"]
    BB3["Block 3\n0x72d8e0\n0x72d8fd"]
    BB4["Block 4\n0x72d8ff\n0x72d92c"]
    BB5["Block 5\n0x72d92e\n0x72d94b"]
    BB6["Block 6\n0x72d94d\n0x72d953"]
    BB7["Block 7\n0x72d958\n0x72d95e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72d850 | 0x72d869 | 0 | 2 |
| 1 | 0x72d86f | 0x72d884 | 1 | 2 |
| 2 | 0x72d88a | 0x72d8de | 1 | 2 |
| 3 | 0x72d8e0 | 0x72d8fd | 1 | 2 |
| 4 | 0x72d8ff | 0x72d92c | 1 | 2 |
| 5 | 0x72d92e | 0x72d94b | 1 | 2 |
| 6 | 0x72d94d | 0x72d953 | 1 | 0 |
| 7 | 0x72d958 | 0x72d95e | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 2 |
| `iVar6` | local | 4 |
| `iVar7` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `sVar4` | local | 1 |
| `uVar3` | local | 7 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072d850["FUN_0072d850"]
    FUN_0072d9f8_caller["FUN_0072d9f8"]
    FUN_0072d9f8_caller --> FUN_0072d850
    FUN_0072d970_caller["FUN_0072d970"]
    FUN_0072d970_caller --> FUN_0072d850
    FUN_0072dad0_caller["FUN_0072dad0"]
    FUN_0072dad0_caller --> FUN_0072d850
    FUN_0072da70_caller["FUN_0072da70"]
    FUN_0072da70_caller --> FUN_0072d850
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072d9f8` | `—` | `0x72d9f8` |
| `FUN_0072d970` | `—` | `0x72d970` |
| `FUN_0072dad0` | `—` | `0x72dad0` |
| `FUN_0072da70` | `—` | `0x72da70` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72db19` | FUN_0072dad0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72daa7` | FUN_0072da70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72da30` | FUN_0072d9f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d9b0` | FUN_0072d970 | — | UNCONDITIONAL_CALL | Yes | Yes |
