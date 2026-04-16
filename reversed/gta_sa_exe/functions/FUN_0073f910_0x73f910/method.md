# Function: `FUN_0073f910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73f910` |
| **Signature** | `undefined FUN_0073f910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x73f910\n0x73f972"]
    BB1["Block 1\n0x73f978\n0x73f97c"]
    BB2["Block 2\n0x73f982\n0x73f992"]
    BB3["Block 3\n0x73f994\n0x73f999"]
    BB4["Block 4\n0x73f99b\n0x73f99f"]
    BB5["Block 5\n0x73f9a1\n0x73f9a8"]
    BB6["Block 6\n0x73f9aa\n0x73f9bb"]
    BB7["Block 7\n0x73f9bd\n0x73f9ea"]
    BB8["Block 8\n0x73f9ec\n0x73f9f5"]
    BB9["Block 9\n0x73f9f7\n0x73f9ff"]
    BB10["Block 10\n0x73fa03\n0x73fa05"]
    BB11["Block 11\n0x73fa11\n0x73fa16"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73f910 | 0x73f972 | 0 | 2 |
| 1 | 0x73f978 | 0x73f97c | 1 | 1 |
| 2 | 0x73f982 | 0x73f992 | 2 | 2 |
| 3 | 0x73f994 | 0x73f999 | 1 | 2 |
| 4 | 0x73f99b | 0x73f99f | 1 | 2 |
| 5 | 0x73f9a1 | 0x73f9a8 | 1 | 2 |
| 6 | 0x73f9aa | 0x73f9bb | 1 | 2 |
| 7 | 0x73f9bd | 0x73f9ea | 1 | 2 |
| 8 | 0x73f9ec | 0x73f9f5 | 1 | 2 |
| 9 | 0x73f9f7 | 0x73f9ff | 1 | 1 |
| 10 | 0x73fa03 | 0x73fa05 | 8 | 2 |
| 11 | 0x73fa11 | 0x73fa16 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_14` | local | 4 |
| `fVar5` | local | 1 |
| `iStack_10` | local | 9 |
| `iVar2` | local | 3 |
| `iVar3` | local | 5 |
| `iVar4` | local | 3 |
| `param_1` | param | 5 |
| `param_10` | param | 4 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `param_4` | param | 4 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |
| `param_7` | param | 4 |
| `param_8` | param | 4 |
| `param_9` | param | 4 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_7 | undefined4 |
| parameter | param_6 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_9 | undefined4 |
| parameter | param_8 | int |
| parameter | param_10 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73e560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0073f910["FUN_0073f910"]
    FUN_00511b50_caller["FUN_00511b50"]
    FUN_00511b50_caller --> FUN_0073f910
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_0073f910
    FUN_006e0400_caller["FUN_006e0400"]
    FUN_006e0400_caller --> FUN_0073f910
    FUN_0073e560_callee["FUN_0073e560"]
    FUN_0073f910 -->|"call"| FUN_0073e560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00511b50` | `—` | `0x511b50` |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_006e0400` | `—` | `0x6e0400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073e560` | `—` | `0x73e560` | `0x73f9d7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x511f2c` | FUN_00511b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74175a` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e044d` | FUN_006e0400 | — | UNCONDITIONAL_CALL | Yes | Yes |
