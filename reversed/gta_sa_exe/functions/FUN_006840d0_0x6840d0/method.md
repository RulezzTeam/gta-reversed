# Function: `FUN_006840d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6840d0` |
| **Signature** | `undefined FUN_006840d0(void)` |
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
    BB0["Block 0\n0x6840d0\n0x6840dc"]
    BB1["Block 1\n0x6840de\n0x6840e3"]
    BB2["Block 2\n0x6840e5\n0x6840ea"]
    BB3["Block 3\n0x6840ec\n0x6840f1"]
    BB4["Block 4\n0x6840f3\n0x684107"]
    BB5["Block 5\n0x684109\n0x68410c"]
    BB6["Block 6\n0x68410e\n0x684113"]
    BB7["Block 7\n0x684115\n0x684124"]
    BB8["Block 8\n0x684152\n0x684156"]
    BB9["Block 9\n0x684126\n0x684133"]
    BB10["Block 10\n0x684135\n0x68413f"]
    BB11["Block 11\n0x684141\n0x684150"]
    BB12["Block 12\n0x684152\n0x684156"]
    BB13["Block 13\n0x684159\n0x684176"]
    BB14["Block 14\n0x684178\n0x684183"]
    BB15["Block 15\n0x684188\n0x68418d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6840d0 | 0x6840dc | 0 | 2 |
| 1 | 0x6840de | 0x6840e3 | 1 | 2 |
| 2 | 0x6840e5 | 0x6840ea | 1 | 2 |
| 3 | 0x6840ec | 0x6840f1 | 3 | 2 |
| 4 | 0x6840f3 | 0x684107 | 1 | 2 |
| 5 | 0x684109 | 0x68410c | 1 | 2 |
| 6 | 0x68410e | 0x684113 | 1 | 2 |
| 7 | 0x684115 | 0x684124 | 4 | 2 |
| 8 | 0x684152 | 0x684156 | 1 | 0 |
| 9 | 0x684126 | 0x684133 | 3 | 2 |
| 10 | 0x684135 | 0x68413f | 1 | 2 |
| 11 | 0x684141 | 0x684150 | 1 | 2 |
| 12 | 0x684152 | 0x684156 | 1 | 0 |
| 13 | 0x684159 | 0x684176 | 3 | 2 |
| 14 | 0x684178 | 0x684183 | 1 | 1 |
| 15 | 0x684188 | 0x68418d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 2 |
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
| call_arg | callee: (ram, 0x681740, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x100000eb, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5e0360, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x618280, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006840d0["FUN_006840d0"]
    FUN_00681740_callee["FUN_00681740"]
    FUN_006840d0 -->|"call"| FUN_00681740_callee
    None_callee[""]
    FUN_006840d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006840d0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006840d0 --->|"indirect"| None_callee
    FUN_005e0360_callee["FUN_005e0360"]
    FUN_006840d0 -->|"call"| FUN_005e0360_callee
    None_callee[""]
    FUN_006840d0 --->|"indirect"| None_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_006840d0 -->|"call"| FUN_006181a0_callee
    FUN_00618280_callee["FUN_00618280"]
    FUN_006840d0 -->|"call"| FUN_00618280_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681740` | `—` | `0x681740` | `0x684100` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68411f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68412b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x68414b` | Yes | No |  |
| `FUN_005e0360` | `—` | `0x5e0360` | `0x68415d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x684166` | Yes | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x68416f` | No | No |  |
| `FUN_00618280` | `—` | `0x618280` | `0x684183` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87068c` | — | — | DATA | No | Yes |
| `0x87077c` | — | — | DATA | No | Yes |
| `0x8707b4` | — | — | DATA | No | Yes |
| `0x8707ec` | — | — | DATA | No | Yes |
| `0x870828` | — | — | DATA | No | Yes |
