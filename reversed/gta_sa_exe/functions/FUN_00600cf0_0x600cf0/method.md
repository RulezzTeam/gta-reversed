# Function: `FUN_00600cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x600cf0` |
| **Signature** | `undefined FUN_00600cf0(void)` |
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
    BB0["Block 0\n0x600cf0\n0x600d09"]
    BB1["Block 1\n0x600d10\n0x600d16"]
    BB2["Block 2\n0x600d1c\n0x600d26"]
    BB3["Block 3\n0x600d28\n0x600d39"]
    BB4["Block 4\n0x600d3b\n0x600d43"]
    BB5["Block 5\n0x600d45\n0x600d45"]
    BB6["Block 6\n0x600d48\n0x600d4f"]
    BB7["Block 7\n0x600d56\n0x600d56"]
    BB8["Block 8\n0x600d51\n0x600d54"]
    BB9["Block 9\n0x600d59\n0x600d92"]
    BB10["Block 10\n0x600da4\n0x600daa"]
    BB11["Block 11\n0x600d94\n0x600d97"]
    BB12["Block 12\n0x600d9d\n0x600da3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x600cf0 | 0x600d09 | 0 | 1 |
| 1 | 0x600d10 | 0x600d16 | 2 | 2 |
| 2 | 0x600d1c | 0x600d26 | 1 | 2 |
| 3 | 0x600d28 | 0x600d39 | 1 | 2 |
| 4 | 0x600d3b | 0x600d43 | 1 | 2 |
| 5 | 0x600d45 | 0x600d45 | 1 | 1 |
| 6 | 0x600d48 | 0x600d4f | 2 | 2 |
| 7 | 0x600d56 | 0x600d56 | 1 | 1 |
| 8 | 0x600d51 | 0x600d54 | 1 | 1 |
| 9 | 0x600d59 | 0x600d92 | 2 | 2 |
| 10 | 0x600da4 | 0x600daa | 1 | 0 |
| 11 | 0x600d94 | 0x600d97 | 3 | 2 |
| 12 | 0x600d9d | 0x600da3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar1` | local | 2 |
| `iVar8` | local | 3 |
| `in_ECX` | local | 1 |
| `pfVar6` | local | 3 |
| `pfVar7` | local | 3 |
| `uVar4` | local | 1 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x608970, 8) |
| call_arg | callee: (ram, 0x608830, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00600cf0["FUN_00600cf0"]
    FUN_00603a30_caller["FUN_00603a30"]
    FUN_00603a30_caller --> FUN_00600cf0
    FUN_00608970_callee["FUN_00608970"]
    FUN_00600cf0 -->|"call"| FUN_00608970_callee
    FUN_00608830_callee["FUN_00608830"]
    FUN_00600cf0 -->|"call"| FUN_00608830_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00603a30` | `—` | `0x603a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00608970` | `—` | `0x608970` | `0x600d00` | No | No |  |
| `FUN_00608830` | `—` | `0x608830` | `0x600d2f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x603ad2` | FUN_00603a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
