# Function: `FUN_004b4ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b4ee0` |
| **Signature** | `undefined FUN_004b4ee0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4b4ee0\n0x4b4ef1"]
    BB1["Block 1\n0x4b4ef7\n0x4b4f07"]
    BB2["Block 2\n0x4b4f09\n0x4b4f23"]
    BB3["Block 3\n0x4b4fc1\n0x4b4fc5"]
    BB4["Block 4\n0x4b4f29\n0x4b4f2e"]
    BB5["Block 5\n0x4b4f34\n0x4b4f39"]
    BB6["Block 6\n0x4b4f40\n0x4b4f40"]
    BB7["Block 7\n0x4b4f3b\n0x4b4f3e"]
    BB8["Block 8\n0x4b4f43\n0x4b4f51"]
    BB9["Block 9\n0x4b4f53\n0x4b4f5c"]
    BB10["Block 10\n0x4b4f5e\n0x4b4f6d"]
    BB11["Block 11\n0x4b4f6f\n0x4b4f78"]
    BB12["Block 12\n0x4b4f7a\n0x4b4f82"]
    BB13["Block 13\n0x4b4f84\n0x4b4f8c"]
    BB14["Block 14\n0x4b4f8e\n0x4b4f9c"]
    BB15["Block 15\n0x4b4fc1\n0x4b4fc5"]
    BB16["Block 16\n0x4b4f9e\n0x4b4fa5"]
    BB17["Block 17\n0x4b4fa7\n0x4b4fb7"]
    BB18["Block 18\n0x4b4fba\n0x4b4fbe"]
    BB19["Block 19\n0x4b4fc1\n0x4b4fc5"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB19
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB19
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB19
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b4ee0 | 0x4b4ef1 | 0 | 2 |
| 1 | 0x4b4ef7 | 0x4b4f07 | 1 | 2 |
| 2 | 0x4b4f09 | 0x4b4f23 | 1 | 2 |
| 3 | 0x4b4fc1 | 0x4b4fc5 | 1 | 0 |
| 4 | 0x4b4f29 | 0x4b4f2e | 2 | 2 |
| 5 | 0x4b4f34 | 0x4b4f39 | 1 | 2 |
| 6 | 0x4b4f40 | 0x4b4f40 | 1 | 1 |
| 7 | 0x4b4f3b | 0x4b4f3e | 1 | 1 |
| 8 | 0x4b4f43 | 0x4b4f51 | 2 | 2 |
| 9 | 0x4b4f53 | 0x4b4f5c | 1 | 2 |
| 10 | 0x4b4f5e | 0x4b4f6d | 1 | 2 |
| 11 | 0x4b4f6f | 0x4b4f78 | 1 | 2 |
| 12 | 0x4b4f7a | 0x4b4f82 | 1 | 2 |
| 13 | 0x4b4f84 | 0x4b4f8c | 1 | 2 |
| 14 | 0x4b4f8e | 0x4b4f9c | 1 | 2 |
| 15 | 0x4b4fc1 | 0x4b4fc5 | 1 | 0 |
| 16 | 0x4b4f9e | 0x4b4fa5 | 4 | 2 |
| 17 | 0x4b4fa7 | 0x4b4fb7 | 1 | 1 |
| 18 | 0x4b4fba | 0x4b4fbe | 2 | 0 |
| 19 | 0x4b4fc1 | 0x4b4fc5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x600c60, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x6d1bd0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x532010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b4ee0["FUN_004b4ee0"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b4ee0 -->|"call"| FUN_005df8f0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b4ee0 -->|"call"| FUN_00681720_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b4ee0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b4ee0 --->|"indirect"| None_callee
    FUN_00600c60_callee["FUN_00600c60"]
    FUN_004b4ee0 -->|"call"| FUN_00600c60_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b4ee0 -->|"call"| FUN_005e0170_callee
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_004b4ee0 -->|"call"| FUN_005f7f40_callee
    FUN_006d1bd0_callee["FUN_006d1bd0"]
    FUN_004b4ee0 -->|"call"| FUN_006d1bd0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004b4ee0 -->|"call"| FUN_0056e210_callee
    FUN_00532010_callee["FUN_00532010"]
    FUN_004b4ee0 -->|"call"| FUN_00532010_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b4eea` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b4f00` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b4f12` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b4f1b` | Yes | No |  |
| `FUN_00600c60` | `—` | `0x600c60` | `0x4b4f4a` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b4f55` | No | No |  |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x4b4f63` | No | No |  |
| `FUN_006d1bd0` | `—` | `0x6d1bd0` | `0x4b4f85` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4b4fa9` | No | No |  |
| `FUN_00532010` | `—` | `0x532010` | `0x4b4fb2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b344` | — | — | DATA | No | Yes |
