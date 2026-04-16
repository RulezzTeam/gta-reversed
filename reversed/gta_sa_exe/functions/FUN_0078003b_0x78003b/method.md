# Function: `FUN_0078003b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78003b` |
| **Signature** | `undefined FUN_0078003b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x78003b\n0x78004a"]
    BB1["Block 1\n0x78004c\n0x78004f"]
    BB2["Block 2\n0x78005b\n0x780074"]
    BB3["Block 3\n0x78007a\n0x78007d"]
    BB4["Block 4\n0x780083\n0x780088"]
    BB5["Block 5\n0x780093\n0x78009d"]
    BB6["Block 6\n0x78009f\n0x78009f"]
    BB7["Block 7\n0x78008a\n0x780091"]
    BB8["Block 8\n0x7800a2\n0x7800a8"]
    BB9["Block 9\n0x7800b4\n0x7800bc"]
    BB10["Block 10\n0x7800c2\n0x7800c5"]
    BB11["Block 11\n0x78017e\n0x780189"]
    BB12["Block 12\n0x7800cb\n0x7800d0"]
    BB13["Block 13\n0x7800d2\n0x7800d2"]
    BB14["Block 14\n0x7800d2\n0x7800d2"]
    BB15["Block 15\n0x7800d4\n0x7800db"]
    BB16["Block 16\n0x7800e4\n0x7800e4"]
    BB17["Block 17\n0x7800dd\n0x7800e2"]
    BB18["Block 18\n0x7800e6\n0x78013c"]
    BB19["Block 19\n0x780145\n0x780145"]
    BB20["Block 20\n0x78013e\n0x780143"]
    BB21["Block 21\n0x780147\n0x78014f"]
    BB22["Block 22\n0x780151\n0x780160"]
    BB23["Block 23\n0x780163\n0x780169"]
    BB24["Block 24\n0x78016f\n0x780174"]
    BB25["Block 25\n0x780176\n0x780179"]
    BB26["Block 26\n0x78017b\n0x78017b"]
    BB27["Block 27\n0x780051\n0x780056"]
    BB28["Block 28\n0x78017e\n0x780181"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB27
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB28
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB28
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB9
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78003b | 0x78004a | 0 | 2 |
| 1 | 0x78004c | 0x78004f | 1 | 2 |
| 2 | 0x78005b | 0x780074 | 2 | 2 |
| 3 | 0x78007a | 0x78007d | 1 | 2 |
| 4 | 0x780083 | 0x780088 | 1 | 2 |
| 5 | 0x780093 | 0x78009d | 1 | 2 |
| 6 | 0x78009f | 0x78009f | 1 | 1 |
| 7 | 0x78008a | 0x780091 | 1 | 1 |
| 8 | 0x7800a2 | 0x7800a8 | 3 | 2 |
| 9 | 0x7800b4 | 0x7800bc | 2 | 2 |
| 10 | 0x7800c2 | 0x7800c5 | 1 | 2 |
| 11 | 0x78017e | 0x780189 | 2 | 0 |
| 12 | 0x7800cb | 0x7800d0 | 1 | 1 |
| 13 | 0x7800d2 | 0x7800d2 | 2 | 2 |
| 14 | 0x7800d2 | 0x7800d2 | 1 | 1 |
| 15 | 0x7800d4 | 0x7800db | 1 | 2 |
| 16 | 0x7800e4 | 0x7800e4 | 1 | 1 |
| 17 | 0x7800dd | 0x7800e2 | 1 | 1 |
| 18 | 0x7800e6 | 0x78013c | 2 | 2 |
| 19 | 0x780145 | 0x780145 | 1 | 1 |
| 20 | 0x78013e | 0x780143 | 1 | 1 |
| 21 | 0x780147 | 0x78014f | 2 | 2 |
| 22 | 0x780151 | 0x780160 | 1 | 1 |
| 23 | 0x780163 | 0x780169 | 2 | 2 |
| 24 | 0x78016f | 0x780174 | 3 | 2 |
| 25 | 0x780176 | 0x780179 | 1 | 1 |
| 26 | 0x78017b | 0x78017b | 2 | 1 |
| 27 | 0x780051 | 0x780056 | 1 | 1 |
| 28 | 0x78017e | 0x780181 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 13 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 5 |
| `param_4` | param | 1 |
| `piVar3` | local | 4 |
| `piVar4` | local | 3 |
| `puStack_8` | local | 4 |
| `puStack_c` | local | 5 |
| `puVar2` | local | 3 |
| `uStack_10` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint * |
| parameter | param_2 | uint |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x77f23d, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078003b["FUN_0078003b"]
    FUN_0077f23d_callee["FUN_0077f23d"]
    FUN_0078003b -->|"call"| FUN_0077f23d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0077f23d` | `—` | `0x77f23d` | `0x78006d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ad70` | — | — | DATA | No | Yes |
