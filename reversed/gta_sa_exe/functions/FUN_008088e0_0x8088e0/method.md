# Function: `FUN_008088e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8088e0` |
| **Signature** | `undefined FUN_008088e0(void)` |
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
    BB0["Block 0\n0x8088e0\n0x8088e9"]
    BB1["Block 1\n0x8088e9\n0x8088e9"]
    BB2["Block 2\n0x8088ef\n0x8088f2"]
    BB3["Block 3\n0x8088ff\n0x808916"]
    BB4["Block 4\n0x8088f4\n0x8088f9"]
    BB5["Block 5\n0x8088fb\n0x8088fe"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8088e0 | 0x8088e9 | 0 | 1 |
| 1 | 0x8088e9 | 0x8088e9 | 2 | 2 |
| 2 | 0x8088ef | 0x8088f2 | 1 | 2 |
| 3 | 0x8088ff | 0x808916 | 1 | 0 |
| 4 | 0x8088f4 | 0x8088f9 | 1 | 1 |
| 5 | 0x8088fb | 0x8088fe | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 |
| parameter | param_2 | int |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008088e0["FUN_008088e0"]
    FUN_0074cda0_caller["FUN_0074cda0"]
    FUN_0074cda0_caller --> FUN_008088e0
    FUN_00761cc0_caller["FUN_00761cc0"]
    FUN_00761cc0_caller --> FUN_008088e0
    FUN_0074dc20_caller["FUN_0074dc20"]
    FUN_0074dc20_caller --> FUN_008088e0
    FUN_0074fd00_caller["FUN_0074fd00"]
    FUN_0074fd00_caller --> FUN_008088e0
    FUN_0074be70_caller["FUN_0074be70"]
    FUN_0074be70_caller --> FUN_008088e0
    FUN_00804550_caller["FUN_00804550"]
    FUN_00804550_caller --> FUN_008088e0
    FUN_00807580_caller["FUN_00807580"]
    FUN_00807580_caller --> FUN_008088e0
    FUN_0074be00_caller["FUN_0074be00"]
    FUN_0074be00_caller --> FUN_008088e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074cda0` | `—` | `0x74cda0` |
| `FUN_00761cc0` | `—` | `0x761cc0` |
| `FUN_0074dc20` | `—` | `0x74dc20` |
| `FUN_0074fd00` | `—` | `0x74fd00` |
| `FUN_0074be70` | `—` | `0x74be70` |
| `FUN_00804550` | `—` | `0x804550` |
| `FUN_00807580` | `—` | `0x807580` |
| `FUN_0074be00` | `—` | `0x74be00` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74cdb9` | FUN_0074cda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74be19` | FUN_0074be00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74be89` | FUN_0074be70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74dc39` | FUN_0074dc20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74fd19` | FUN_0074fd00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x761cd9` | FUN_00761cc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804569` | FUN_00804550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807599` | FUN_00807580 | — | UNCONDITIONAL_CALL | Yes | Yes |
