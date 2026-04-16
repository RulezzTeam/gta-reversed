# Function: `FUN_0076e687`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e687` |
| **Signature** | `undefined FUN_0076e687(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x76e687\n0x76e690"]
    BB1["Block 1\n0x76e692\n0x76e697"]
    BB2["Block 2\n0x76e699\n0x76e6a2"]
    BB3["Block 3\n0x76e6a4\n0x76e6a6"]
    BB4["Block 4\n0x76e6ba\n0x76e6ba"]
    BB5["Block 5\n0x76e6a8\n0x76e6ab"]
    BB6["Block 6\n0x76e6ae\n0x76e6b3"]
    BB7["Block 7\n0x76e6b5\n0x76e6b8"]
    BB8["Block 8\n0x76e6bc\n0x76e6be"]
    BB9["Block 9\n0x76e6c0\n0x76e6c2"]
    BB10["Block 10\n0x76e6c4\n0x76e6ec"]
    BB11["Block 11\n0x76e6e4\n0x76e6ec"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e687 | 0x76e690 | 0 | 2 |
| 1 | 0x76e692 | 0x76e697 | 1 | 2 |
| 2 | 0x76e699 | 0x76e6a2 | 1 | 2 |
| 3 | 0x76e6a4 | 0x76e6a6 | 1 | 2 |
| 4 | 0x76e6ba | 0x76e6ba | 1 | 1 |
| 5 | 0x76e6a8 | 0x76e6ab | 1 | 1 |
| 6 | 0x76e6ae | 0x76e6b3 | 2 | 2 |
| 7 | 0x76e6b5 | 0x76e6b8 | 1 | 1 |
| 8 | 0x76e6bc | 0x76e6be | 3 | 2 |
| 9 | 0x76e6c0 | 0x76e6c2 | 1 | 2 |
| 10 | 0x76e6c4 | 0x76e6ec | 2 | 0 |
| 11 | 0x76e6e4 | 0x76e6ec | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_2 | int |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e687["FUN_0076e687"]
    FUN_0076b818_caller["FUN_0076b818"]
    FUN_0076b818_caller --> FUN_0076e687
    FUN_0076b7b2_caller["FUN_0076b7b2"]
    FUN_0076b7b2_caller --> FUN_0076e687
    FUN_0076b60b_caller["FUN_0076b60b"]
    FUN_0076b60b_caller --> FUN_0076e687
    FUN_0076d37e_caller["FUN_0076d37e"]
    FUN_0076d37e_caller --> FUN_0076e687
    FUN_0076ccad_caller["FUN_0076ccad"]
    FUN_0076ccad_caller --> FUN_0076e687
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b818` | `—` | `0x76b818` |
| `FUN_0076b7b2` | `—` | `0x76b7b2` |
| `FUN_0076b60b` | `—` | `0x76b60b` |
| `FUN_0076d37e` | `—` | `0x76d37e` |
| `FUN_0076ccad` | `—` | `0x76ccad` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b7a0` | FUN_0076b60b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d576` | FUN_0076d37e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b807` | FUN_0076b7b2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b843` | FUN_0076b818 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d145` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d2c1` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
