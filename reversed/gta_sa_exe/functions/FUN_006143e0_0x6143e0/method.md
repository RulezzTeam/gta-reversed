# Function: `FUN_006143e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6143e0` |
| **Signature** | `undefined FUN_006143e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6143e0\n0x6143f3"]
    BB1["Block 1\n0x6143f9\n0x61440b"]
    BB2["Block 2\n0x614410\n0x61441d"]
    BB3["Block 3\n0x61441f\n0x614423"]
    BB4["Block 4\n0x614425\n0x61442b"]
    BB5["Block 5\n0x61442d\n0x614432"]
    BB6["Block 6\n0x614439\n0x614439"]
    BB7["Block 7\n0x614434\n0x614437"]
    BB8["Block 8\n0x61443c\n0x614473"]
    BB9["Block 9\n0x614475\n0x614477"]
    BB10["Block 10\n0x61447b\n0x61447d"]
    BB11["Block 11\n0x614482\n0x614484"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6143e0 | 0x6143f3 | 0 | 2 |
| 1 | 0x6143f9 | 0x61440b | 1 | 1 |
| 2 | 0x614410 | 0x61441d | 2 | 2 |
| 3 | 0x61441f | 0x614423 | 1 | 2 |
| 4 | 0x614425 | 0x61442b | 1 | 2 |
| 5 | 0x61442d | 0x614432 | 1 | 2 |
| 6 | 0x614439 | 0x614439 | 1 | 1 |
| 7 | 0x614434 | 0x614437 | 1 | 1 |
| 8 | 0x61443c | 0x614473 | 2 | 2 |
| 9 | 0x614475 | 0x614477 | 1 | 1 |
| 10 | 0x61447b | 0x61447d | 5 | 2 |
| 11 | 0x614482 | 0x614484 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 8 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pcVar1` | local | 1 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | int |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006143e0["FUN_006143e0"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_006143e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 21 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61532a` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
