# Function: `__isnan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x824e69` |
| **Signature** | `int __isnan(double _X)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __isnan

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _X | double | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x824e69\n0x824e78"]
    BB1["Block 1\n0x824e7a\n0x824e82"]
    BB2["Block 2\n0x824e84\n0x824e89"]
    BB3["Block 3\n0x824e8b\n0x824e8e"]
    BB4["Block 4\n0x824e94\n0x824e96"]
    BB5["Block 5\n0x824e90\n0x824e93"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x824e69 | 0x824e78 | 0 | 2 |
| 1 | 0x824e7a | 0x824e82 | 1 | 2 |
| 2 | 0x824e84 | 0x824e89 | 1 | 2 |
| 3 | 0x824e8b | 0x824e8e | 2 | 2 |
| 4 | 0x824e94 | 0x824e96 | 1 | 0 |
| 5 | 0x824e90 | 0x824e93 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_X` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _X | double |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __isnan["__isnan"]
    FUN_00795267_caller["FUN_00795267"]
    FUN_00795267_caller --> __isnan
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00795267` | `—` | `0x795267` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x795b46` | FUN_00795267 | — | UNCONDITIONAL_CALL | Yes | Yes |
