# Function: `FUN_004e0280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0280` |
| **Signature** | `undefined FUN_004e0280(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0280\n0x4e0285"]
    BB1["Block 1\n0x4e0287\n0x4e0289"]
    BB2["Block 2\n0x4e028c\n0x4e02a6"]
    BB3["Block 3\n0x4e02ac\n0x4e02ba"]
    BB4["Block 4\n0x4e02bc\n0x4e02c4"]
    BB5["Block 5\n0x4e036c\n0x4e0372"]
    BB6["Block 6\n0x4e02ca\n0x4e02ce"]
    BB7["Block 7\n0x4e02d0\n0x4e02e2"]
    BB8["Block 8\n0x4e02e8\n0x4e02ed"]
    BB9["Block 9\n0x4e02ef\n0x4e02f3"]
    BB10["Block 10\n0x4e02f5\n0x4e02fe"]
    BB11["Block 11\n0x4e0300\n0x4e0326"]
    BB12["Block 12\n0x4e0328\n0x4e0345"]
    BB13["Block 13\n0x4e0347\n0x4e0369"]
    BB14["Block 14\n0x4e036c\n0x4e0372"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0280 | 0x4e0285 | 0 | 2 |
| 1 | 0x4e0287 | 0x4e0289 | 1 | 0 |
| 2 | 0x4e028c | 0x4e02a6 | 1 | 2 |
| 3 | 0x4e02ac | 0x4e02ba | 1 | 2 |
| 4 | 0x4e02bc | 0x4e02c4 | 1 | 2 |
| 5 | 0x4e036c | 0x4e0372 | 1 | 0 |
| 6 | 0x4e02ca | 0x4e02ce | 1 | 2 |
| 7 | 0x4e02d0 | 0x4e02e2 | 2 | 2 |
| 8 | 0x4e02e8 | 0x4e02ed | 2 | 2 |
| 9 | 0x4e02ef | 0x4e02f3 | 1 | 2 |
| 10 | 0x4e02f5 | 0x4e02fe | 2 | 2 |
| 11 | 0x4e0300 | 0x4e0326 | 2 | 1 |
| 12 | 0x4e0328 | 0x4e0345 | 1 | 1 |
| 13 | 0x4e0347 | 0x4e0369 | 2 | 0 |
| 14 | 0x4e036c | 0x4e0372 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `sVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_4 | undefined2 * |
| parameter | param_1 | ushort |
| parameter | param_2 | short |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e0280["FUN_004e0280"]
    FUN_004d86b0_caller["FUN_004d86b0"]
    FUN_004d86b0_caller --> FUN_004e0280
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d86b0` | `—` | `0x4d86b0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d86f8` | FUN_004d86b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
