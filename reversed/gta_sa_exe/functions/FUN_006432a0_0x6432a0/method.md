# Function: `FUN_006432a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6432a0` |
| **Signature** | `undefined FUN_006432a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x6432a0\n0x6432b0"]
    BB1["Block 1\n0x6432b2\n0x6432b8"]
    BB2["Block 2\n0x6432bb\n0x6432d5"]
    BB3["Block 3\n0x6432dc\n0x6432dc"]
    BB4["Block 4\n0x6432d7\n0x6432da"]
    BB5["Block 5\n0x6432df\n0x643315"]
    BB6["Block 6\n0x643320\n0x643325"]
    BB7["Block 7\n0x64332b\n0x64332d"]
    BB8["Block 8\n0x643333\n0x643338"]
    BB9["Block 9\n0x64333f\n0x64333f"]
    BB10["Block 10\n0x64333a\n0x64333d"]
    BB11["Block 11\n0x643342\n0x64338d"]
    BB12["Block 12\n0x64338f\n0x6433ae"]
    BB13["Block 13\n0x6433c5\n0x6433ce"]
    BB14["Block 14\n0x6433b0\n0x6433b3"]
    BB15["Block 15\n0x6433b9\n0x6433c2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6432a0 | 0x6432b0 | 0 | 2 |
| 1 | 0x6432b2 | 0x6432b8 | 1 | 0 |
| 2 | 0x6432bb | 0x6432d5 | 1 | 2 |
| 3 | 0x6432dc | 0x6432dc | 1 | 1 |
| 4 | 0x6432d7 | 0x6432da | 1 | 1 |
| 5 | 0x6432df | 0x643315 | 2 | 2 |
| 6 | 0x643320 | 0x643325 | 2 | 2 |
| 7 | 0x64332b | 0x64332d | 1 | 2 |
| 8 | 0x643333 | 0x643338 | 1 | 2 |
| 9 | 0x64333f | 0x64333f | 1 | 1 |
| 10 | 0x64333a | 0x64333d | 1 | 1 |
| 11 | 0x643342 | 0x64338d | 2 | 2 |
| 12 | 0x64338f | 0x6433ae | 1 | 2 |
| 13 | 0x6433c5 | 0x6433ce | 1 | 0 |
| 14 | 0x6433b0 | 0x6433b3 | 4 | 2 |
| 15 | 0x6433b9 | 0x6433c2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 4 |
| `fVar3` | local | 2 |
| `fVar4` | local | 3 |
| `fVar5` | local | 2 |
| `fVar6` | local | 1 |
| `iVar10` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar1` | local | 1 |
| `pfVar7` | local | 8 |
| `pfVar9` | local | 3 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006432a0["FUN_006432a0"]
    FUN_006452c0_caller["FUN_006452c0"]
    FUN_006452c0_caller --> FUN_006432a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006452c0` | `—` | `0x6452c0` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x645327` | FUN_006452c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x645341` | FUN_006452c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
