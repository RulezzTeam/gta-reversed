# Function: `FUN_004b11d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b11d0` |
| **Signature** | `undefined4 FUN_004b11d0(void * this, int param_1)` |
| **Return Type** | `undefined4` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | void * | reg:ECX |
| 1 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4b11d0\n0x4b11e1"]
    BB1["Block 1\n0x4b11e7\n0x4b11f0"]
    BB2["Block 2\n0x4b11f6\n0x4b11fe"]
    BB3["Block 3\n0x4b1200\n0x4b1205"]
    BB4["Block 4\n0x4b1207\n0x4b1218"]
    BB5["Block 5\n0x4b121a\n0x4b122e"]
    BB6["Block 6\n0x4b1230\n0x4b1241"]
    BB7["Block 7\n0x4b1243\n0x4b1257"]
    BB8["Block 8\n0x4b1259\n0x4b1269"]
    BB9["Block 9\n0x4b126b\n0x4b1277"]
    BB10["Block 10\n0x4b1280\n0x4b1284"]
    BB11["Block 11\n0x4b1279\n0x4b127d"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b11d0 | 0x4b11e1 | 0 | 2 |
| 1 | 0x4b11e7 | 0x4b11f0 | 1 | 2 |
| 2 | 0x4b11f6 | 0x4b11fe | 1 | 2 |
| 3 | 0x4b1200 | 0x4b1205 | 1 | 2 |
| 4 | 0x4b1207 | 0x4b1218 | 1 | 2 |
| 5 | 0x4b121a | 0x4b122e | 1 | 2 |
| 6 | 0x4b1230 | 0x4b1241 | 2 | 2 |
| 7 | 0x4b1243 | 0x4b1257 | 1 | 2 |
| 8 | 0x4b1259 | 0x4b1269 | 2 | 2 |
| 9 | 0x4b126b | 0x4b1277 | 1 | 2 |
| 10 | 0x4b1280 | 0x4b1284 | 2 | 0 |
| 11 | 0x4b1279 | 0x4b127d | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `piVar3` | local | 1 |
| `this` | param | 1 |
| `uVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | this | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| call_arg | callee: (ram, 0x4b8cc0, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (ram, 0x4b8cc0, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b11d0["FUN_004b11d0"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b11d0 -->|"call"| FUN_005df8f0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004b11d0 -->|"call"| FUN_005e0170_callee
    FUN_004b8cc0_callee["FUN_004b8cc0"]
    FUN_004b11d0 -->|"call"| FUN_004b8cc0_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_004b11d0 -->|"call"| FUN_004b8ca0_callee
    FUN_004b8cc0_callee["FUN_004b8cc0"]
    FUN_004b11d0 -->|"call"| FUN_004b8cc0_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_004b11d0 -->|"call"| FUN_004b8ca0_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_004b11d0 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_004b11d0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b11da` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4b11e9` | No | No |  |
| `FUN_004b8cc0` | `—` | `0x4b8cc0` | `0x4b1210` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x4b1223` | No | No |  |
| `FUN_004b8cc0` | `—` | `0x4b8cc0` | `0x4b1239` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x4b124c` | No | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x4b1262` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b126f` | Yes | No |  |
