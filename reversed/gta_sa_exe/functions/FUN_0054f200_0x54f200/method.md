# Function: `FUN_0054f200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f200` |
| **Signature** | `undefined FUN_0054f200(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x54f200\n0x54f208"]
    BB1["Block 1\n0x54f20f\n0x54f20f"]
    BB2["Block 2\n0x54f20a\n0x54f20d"]
    BB3["Block 3\n0x54f212\n0x54f233"]
    BB4["Block 4\n0x54f235\n0x54f241"]
    BB5["Block 5\n0x54f245\n0x54f252"]
    BB6["Block 6\n0x54f254\n0x54f260"]
    BB7["Block 7\n0x54f264\n0x54f271"]
    BB8["Block 8\n0x54f273\n0x54f280"]
    BB9["Block 9\n0x54f282\n0x54f28f"]
    BB10["Block 10\n0x54f291\n0x54f29e"]
    BB11["Block 11\n0x54f2a8\n0x54f2ad"]
    BB12["Block 12\n0x54f2a0\n0x54f2a5"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f200 | 0x54f208 | 0 | 2 |
| 1 | 0x54f20f | 0x54f20f | 1 | 1 |
| 2 | 0x54f20a | 0x54f20d | 1 | 1 |
| 3 | 0x54f212 | 0x54f233 | 2 | 2 |
| 4 | 0x54f235 | 0x54f241 | 1 | 1 |
| 5 | 0x54f245 | 0x54f252 | 2 | 2 |
| 6 | 0x54f254 | 0x54f260 | 1 | 1 |
| 7 | 0x54f264 | 0x54f271 | 2 | 2 |
| 8 | 0x54f273 | 0x54f280 | 1 | 2 |
| 9 | 0x54f282 | 0x54f28f | 1 | 2 |
| 10 | 0x54f291 | 0x54f29e | 1 | 2 |
| 11 | 0x54f2a8 | 0x54f2ad | 4 | 0 |
| 12 | 0x54f2a0 | 0x54f2a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 3 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `pfVar5` | local | 3 |
| `uVar6` | local | 5 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_1 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x48d325` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46790e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46793c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x467f53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48018e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4815c6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
