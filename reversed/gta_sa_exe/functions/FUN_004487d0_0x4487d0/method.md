# Function: `FUN_004487d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4487d0` |
| **Signature** | `undefined FUN_004487d0(void)` |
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
    BB0["Block 0\n0x4487d0\n0x4487e3"]
    BB1["Block 1\n0x4487e5\n0x4487f5"]
    BB2["Block 2\n0x4487f7\n0x44882b"]
    BB3["Block 3\n0x44882d\n0x44883d"]
    BB4["Block 4\n0x44883f\n0x448858"]
    BB5["Block 5\n0x448864\n0x448874"]
    BB6["Block 6\n0x448876\n0x44887b"]
    BB7["Block 7\n0x44885c\n0x448861"]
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
| 0 | 0x4487d0 | 0x4487e3 | 0 | 2 |
| 1 | 0x4487e5 | 0x4487f5 | 1 | 2 |
| 2 | 0x4487f7 | 0x44882b | 1 | 2 |
| 3 | 0x44882d | 0x44883d | 1 | 2 |
| 4 | 0x44883f | 0x448858 | 1 | 2 |
| 5 | 0x448864 | 0x448874 | 1 | 2 |
| 6 | 0x448876 | 0x44887b | 1 | 0 |
| 7 | 0x44885c | 0x448861 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004487d0["FUN_004487d0"]
    FUN_00449050_caller["FUN_00449050"]
    FUN_00449050_caller --> FUN_004487d0
    FUN_0156d610_caller["FUN_0156d610"]
    FUN_0156d610_caller --> FUN_004487d0
    FUN_0044c8c0_caller["FUN_0044c8c0"]
    FUN_0044c8c0_caller --> FUN_004487d0
    FUN_00449ba0_caller["FUN_00449ba0"]
    FUN_00449ba0_caller --> FUN_004487d0
    FUN_0044a240_caller["FUN_0044a240"]
    FUN_0044a240_caller --> FUN_004487d0
    FUN_00448be0_caller["FUN_00448be0"]
    FUN_00448be0_caller --> FUN_004487d0
    FUN_00448ee0_caller["FUN_00448ee0"]
    FUN_00448ee0_caller --> FUN_004487d0
    FUN_015676e0_caller["FUN_015676e0"]
    FUN_015676e0_caller --> FUN_004487d0
    FUN_01566680_caller["FUN_01566680"]
    FUN_01566680_caller --> FUN_004487d0
    FUN_0044922b_caller["FUN_0044922b"]
    FUN_0044922b_caller --> FUN_004487d0
    FUN_00448d30_caller["FUN_00448d30"]
    FUN_00448d30_caller --> FUN_004487d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00449050` | `—` | `0x449050` |
| `FUN_0156d610` | `—` | `0x156d610` |
| `FUN_0044c8c0` | `—` | `0x44c8c0` |
| `FUN_00449ba0` | `—` | `0x449ba0` |
| `FUN_0044a240` | `—` | `0x44a240` |
| `FUN_00448be0` | `—` | `0x448be0` |
| `FUN_00448ee0` | `—` | `0x448ee0` |
| `FUN_015676e0` | `—` | `0x15676e0` |
| `FUN_01566680` | `—` | `0x1566680` |
| `FUN_0044922b` | `—` | `0x44922b` |
| `FUN_00448d30` | `—` | `0x448d30` |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x449bdc` | FUN_00449ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449010` | FUN_00448ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4490c6` | FUN_00449050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448d06` | FUN_00448be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x448e22` | FUN_00448d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156d6c7` | FUN_0156d610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566753` | FUN_01566680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4492e4` | FUN_0044922b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449dfc` | FUN_0044c8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44a296` | FUN_0044a240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x15677a3` | FUN_015676e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
