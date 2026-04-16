# Function: `FUN_00694ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694ee0` |
| **Signature** | `undefined FUN_00694ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x694ee0\n0x694ee9"]
    BB1["Block 1\n0x694eeb\n0x694ef8"]
    BB2["Block 2\n0x694f4c\n0x694f51"]
    BB3["Block 3\n0x694f53\n0x694f56"]
    BB4["Block 4\n0x694f6e\n0x694f7a"]
    BB5["Block 5\n0x694f7c\n0x694f7c"]
    BB6["Block 6\n0x694f7f\n0x694f87"]
    BB7["Block 7\n0x694f8e\n0x694f8e"]
    BB8["Block 8\n0x694f89\n0x694f8c"]
    BB9["Block 9\n0x694f91\n0x694fc5"]
    BB10["Block 10\n0x694fd6\n0x694fe2"]
    BB11["Block 11\n0x694fc7\n0x694fd3"]
    BB12["Block 12\n0x694efa\n0x694efa"]
    BB13["Block 13\n0x694f00\n0x694f05"]
    BB14["Block 14\n0x694f36\n0x694f49"]
    BB15["Block 15\n0x694f07\n0x694f0a"]
    BB16["Block 16\n0x694f58\n0x694f6b"]
    BB17["Block 17\n0x694f0c\n0x694f11"]
    BB18["Block 18\n0x694f17\n0x694f1a"]
    BB19["Block 19\n0x694fe5\n0x694ff8"]
    BB20["Block 20\n0x694f20\n0x694f33"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB17
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB19
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694ee0 | 0x694ee9 | 0 | 2 |
| 1 | 0x694eeb | 0x694ef8 | 1 | 2 |
| 2 | 0x694f4c | 0x694f51 | 1 | 2 |
| 3 | 0x694f53 | 0x694f56 | 1 | 2 |
| 4 | 0x694f6e | 0x694f7a | 1 | 2 |
| 5 | 0x694f7c | 0x694f7c | 1 | 1 |
| 6 | 0x694f7f | 0x694f87 | 2 | 2 |
| 7 | 0x694f8e | 0x694f8e | 1 | 1 |
| 8 | 0x694f89 | 0x694f8c | 1 | 1 |
| 9 | 0x694f91 | 0x694fc5 | 2 | 2 |
| 10 | 0x694fd6 | 0x694fe2 | 1 | 0 |
| 11 | 0x694fc7 | 0x694fd3 | 1 | 0 |
| 12 | 0x694efa | 0x694efa | 1 | 2 |
| 13 | 0x694f00 | 0x694f05 | 1 | 2 |
| 14 | 0x694f36 | 0x694f49 | 2 | 0 |
| 15 | 0x694f07 | 0x694f0a | 1 | 2 |
| 16 | 0x694f58 | 0x694f6b | 2 | 0 |
| 17 | 0x694f0c | 0x694f11 | 2 | 2 |
| 18 | 0x694f17 | 0x694f1a | 1 | 2 |
| 19 | 0x694fe5 | 0x694ff8 | 3 | 0 |
| 20 | 0x694f20 | 0x694f33 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar2` | local | 3 |
| `pfVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00694ee0["FUN_00694ee0"]
    None_callee[""]
    FUN_00694ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00694ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00694ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00694ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00694ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00694ee0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00694ee0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694ef0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694f2e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694f44` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694f66` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694fce` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694fdd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x694ff3` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870ce0` | — | — | DATA | No | Yes |
