# Function: `FUN_0044efc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44efc0` |
| **Signature** | `undefined FUN_0044efc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x44efc0\n0x44efdb"]
    BB1["Block 1\n0x44efe0\n0x44efe5"]
    BB2["Block 2\n0x44efeb\n0x44eff3"]
    BB3["Block 3\n0x44eff9\n0x44f000"]
    BB4["Block 4\n0x44f004\n0x44f02b"]
    BB5["Block 5\n0x44f031\n0x44f057"]
    BB6["Block 6\n0x44f05d\n0x44f065"]
    BB7["Block 7\n0x44f06b\n0x44f06e"]
    BB8["Block 8\n0x44f074\n0x44f084"]
    BB9["Block 9\n0x44f086\n0x44f098"]
    BB10["Block 10\n0x44f09e\n0x44f101"]
    BB11["Block 11\n0x44f103\n0x44f13c"]
    BB12["Block 12\n0x44f140\n0x44f147"]
    BB13["Block 13\n0x44f151\n0x44f161"]
    BB14["Block 14\n0x44f167\n0x44f173"]
    BB15["Block 15\n0x44f179\n0x44f186"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB4
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44efc0 | 0x44efdb | 0 | 1 |
| 1 | 0x44efe0 | 0x44efe5 | 2 | 2 |
| 2 | 0x44efeb | 0x44eff3 | 1 | 2 |
| 3 | 0x44eff9 | 0x44f000 | 1 | 1 |
| 4 | 0x44f004 | 0x44f02b | 2 | 2 |
| 5 | 0x44f031 | 0x44f057 | 1 | 2 |
| 6 | 0x44f05d | 0x44f065 | 1 | 2 |
| 7 | 0x44f06b | 0x44f06e | 1 | 2 |
| 8 | 0x44f074 | 0x44f084 | 1 | 1 |
| 9 | 0x44f086 | 0x44f098 | 2 | 2 |
| 10 | 0x44f09e | 0x44f101 | 1 | 2 |
| 11 | 0x44f103 | 0x44f13c | 1 | 1 |
| 12 | 0x44f140 | 0x44f147 | 3 | 2 |
| 13 | 0x44f151 | 0x44f161 | 5 | 2 |
| 14 | 0x44f167 | 0x44f173 | 3 | 2 |
| 15 | 0x44f179 | 0x44f186 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `fVar10` | local | 2 |
| `fVar11` | local | 1 |
| `fVar9` | local | 8 |
| `iStack_8` | local | 3 |
| `iStack_c` | local | 3 |
| `iVar2` | local | 2 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar5` | local | 3 |
| `psVar6` | local | 3 |
| `puVar8` | local | 3 |
| `uVar3` | local | 3 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0044efc0["FUN_0044efc0"]
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_0044efc0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57024d` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
