# Function: `FUN_0068bdc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68bdc0` |
| **Signature** | `undefined FUN_0068bdc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x68bdc0\n0x68bde6"]
    BB1["Block 1\n0x68bde8\n0x68bdef"]
    BB2["Block 2\n0x68bdf1\n0x68bdf6"]
    BB3["Block 3\n0x68be07\n0x68be0b"]
    BB4["Block 4\n0x68be0d\n0x68be14"]
    BB5["Block 5\n0x68be3c\n0x68be41"]
    BB6["Block 6\n0x68be43\n0x68be48"]
    BB7["Block 7\n0x68be4a\n0x68be4c"]
    BB8["Block 8\n0x68be4e\n0x68be4e"]
    BB9["Block 9\n0x68be16\n0x68be16"]
    BB10["Block 10\n0x68be1a\n0x68be26"]
    BB11["Block 11\n0x68be28\n0x68be3a"]
    BB12["Block 12\n0x68bdf8\n0x68be01"]
    BB13["Block 13\n0x68be03\n0x68be05"]
    BB14["Block 14\n0x68be50\n0x68be56"]
    BB15["Block 15\n0x68be5b\n0x68be6d"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB15
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB15
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68bdc0 | 0x68bde6 | 0 | 2 |
| 1 | 0x68bde8 | 0x68bdef | 1 | 2 |
| 2 | 0x68bdf1 | 0x68bdf6 | 1 | 2 |
| 3 | 0x68be07 | 0x68be0b | 2 | 2 |
| 4 | 0x68be0d | 0x68be14 | 1 | 2 |
| 5 | 0x68be3c | 0x68be41 | 2 | 2 |
| 6 | 0x68be43 | 0x68be48 | 1 | 2 |
| 7 | 0x68be4a | 0x68be4c | 1 | 2 |
| 8 | 0x68be4e | 0x68be4e | 1 | 1 |
| 9 | 0x68be16 | 0x68be16 | 1 | 1 |
| 10 | 0x68be1a | 0x68be26 | 2 | 2 |
| 11 | 0x68be28 | 0x68be3a | 1 | 1 |
| 12 | 0x68bdf8 | 0x68be01 | 1 | 2 |
| 13 | 0x68be03 | 0x68be05 | 1 | 1 |
| 14 | 0x68be50 | 0x68be56 | 2 | 1 |
| 15 | 0x68be5b | 0x68be6d | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `cVar1` | local | 2 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x72dd50, 8) |
| call_arg | callee: (ram, 0x72dd50, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562c10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x68bd90, 8) |
| call_arg | callee: (ram, 0x562c40, 8) |
| call_arg | callee: (ram, 0x562330, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068bdc0["FUN_0068bdc0"]
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0068bdc0 -->|"call"| FUN_0056e230_callee
    FUN_0072dd50_callee["FUN_0072dd50"]
    FUN_0068bdc0 -->|"call"| FUN_0072dd50_callee
    FUN_0072dd50_callee["FUN_0072dd50"]
    FUN_0068bdc0 -->|"call"| FUN_0072dd50_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0068bdc0 -->|"call"| FUN_0056e210_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0068bdc0 -->|"call"| FUN_0056e230_callee
    FUN_00562c10_callee["FUN_00562c10"]
    FUN_0068bdc0 -->|"call"| FUN_00562c10_callee
    FUN_0068bd90_callee["FUN_0068bd90"]
    FUN_0068bdc0 -->|"call"| FUN_0068bd90_callee
    FUN_00562c40_callee["FUN_00562c40"]
    FUN_0068bdc0 -->|"call"| FUN_00562c40_callee
    FUN_00562330_callee["FUN_00562330"]
    FUN_0068bdc0 -->|"call"| FUN_00562330_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x68bdc7` | No | No |  |
| `FUN_0072dd50` | `—` | `0x72dd50` | `0x68bde8` | No | No |  |
| `FUN_0072dd50` | `—` | `0x72dd50` | `0x68be0d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x68be1c` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x68be2a` | No | No |  |
| `FUN_00562c10` | `—` | `0x562c10` | `0x68be35` | No | No |  |
| `FUN_0068bd90` | `—` | `0x68bd90` | `0x68be56` | No | No |  |
| `FUN_00562c40` | `—` | `0x562c40` | `0x68be5d` | No | No |  |
| `FUN_00562330` | `—` | `0x562330` | `0x68be65` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x690956` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
