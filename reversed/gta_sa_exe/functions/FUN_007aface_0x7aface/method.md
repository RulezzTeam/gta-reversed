# Function: `FUN_007aface`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aface` |
| **Signature** | `undefined FUN_007aface(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 62

```mermaid
flowchart TD
    BB0["Block 0\n0x7aface\n0x7afae4"]
    BB1["Block 1\n0x7afb1b\n0x7afb26"]
    BB2["Block 2\n0x7afb6c\n0x7afb6e"]
    BB3["Block 3\n0x7afbba\n0x7afbbd"]
    BB4["Block 4\n0x7afb28\n0x7afb2a"]
    BB5["Block 5\n0x7afb2c\n0x7afb3e"]
    BB6["Block 6\n0x7afccf\n0x7afcd2"]
    BB7["Block 7\n0x7afb70\n0x7afb73"]
    BB8["Block 8\n0x7afbc3\n0x7afbd5"]
    BB9["Block 9\n0x7afb75\n0x7afb7e"]
    BB10["Block 10\n0x7afb8c\n0x7afb91"]
    BB11["Block 11\n0x7afb97\n0x7afb9c"]
    BB12["Block 12\n0x7afb9e\n0x7afb9e"]
    BB13["Block 13\n0x7afba3\n0x7afbaa"]
    BB14["Block 14\n0x7afb93\n0x7afb95"]
    BB15["Block 15\n0x7afbad\n0x7afbb8"]
    BB16["Block 16\n0x7afae6\n0x7afaf4"]
    BB17["Block 17\n0x7afb00\n0x7afb08"]
    BB18["Block 18\n0x7afb0a\n0x7afb0c"]
    BB19["Block 19\n0x7afb0e\n0x7afb19"]
    BB20["Block 20\n0x7afb4a\n0x7afb5c"]
    BB21["Block 21\n0x7afbfe\n0x7afc04"]
    BB22["Block 22\n0x7afc0d\n0x7afc13"]
    BB23["Block 23\n0x7afc1c\n0x7afc22"]
    BB24["Block 24\n0x7afc2b\n0x7afc31"]
    BB25["Block 25\n0x7afc3a\n0x7afc40"]
    BB26["Block 26\n0x7afc49\n0x7afc4f"]
    BB27["Block 27\n0x7afc58\n0x7afc5e"]
    BB28["Block 28\n0x7afc60\n0x7afc60"]
    BB29["Block 29\n0x7afc51\n0x7afc56"]
    BB30["Block 30\n0x7afc42\n0x7afc47"]
    BB31["Block 31\n0x7afc33\n0x7afc38"]
    BB32["Block 32\n0x7afc24\n0x7afc29"]
    BB33["Block 33\n0x7afc15\n0x7afc1a"]
    BB34["Block 34\n0x7afc06\n0x7afc0b"]
    BB35["Block 35\n0x7afb62\n0x7afb67"]
    BB36["Block 36\n0x7afc65\n0x7afc90"]
    BB37["Block 37\n0x7afc92\n0x7afc99"]
    BB38["Block 38\n0x7afcc1\n0x7afcd2"]
    BB39["Block 39\n0x7afcb0\n0x7afcb0"]
    BB40["Block 40\n0x7afcb4\n0x7afcd2"]
    BB41["Block 41\n0x7afbe5\n0x7afcd2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB38
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB20
    BB8 -->|"branch true"| BB41
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB41
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB41
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB35
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB34
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB33
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB32
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB31
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB29
    BB27 -->|"branch false"| BB36
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB36
    BB29 -->|"fallthrough"| BB36
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"fallthrough"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aface | 0x7afae4 | 0 | 2 |
| 1 | 0x7afb1b | 0x7afb26 | 1 | 2 |
| 2 | 0x7afb6c | 0x7afb6e | 1 | 2 |
| 3 | 0x7afbba | 0x7afbbd | 1 | 2 |
| 4 | 0x7afb28 | 0x7afb2a | 1 | 2 |
| 5 | 0x7afb2c | 0x7afb3e | 1 | 2 |
| 6 | 0x7afccf | 0x7afcd2 | 1 | 0 |
| 7 | 0x7afb70 | 0x7afb73 | 2 | 2 |
| 8 | 0x7afbc3 | 0x7afbd5 | 2 | 2 |
| 9 | 0x7afb75 | 0x7afb7e | 1 | 2 |
| 10 | 0x7afb8c | 0x7afb91 | 1 | 2 |
| 11 | 0x7afb97 | 0x7afb9c | 1 | 2 |
| 12 | 0x7afb9e | 0x7afb9e | 1 | 1 |
| 13 | 0x7afba3 | 0x7afbaa | 1 | 1 |
| 14 | 0x7afb93 | 0x7afb95 | 1 | 1 |
| 15 | 0x7afbad | 0x7afbb8 | 3 | 1 |
| 16 | 0x7afae6 | 0x7afaf4 | 1 | 2 |
| 17 | 0x7afb00 | 0x7afb08 | 1 | 2 |
| 18 | 0x7afb0a | 0x7afb0c | 1 | 2 |
| 19 | 0x7afb0e | 0x7afb19 | 1 | 1 |
| 20 | 0x7afb4a | 0x7afb5c | 6 | 2 |
| 21 | 0x7afbfe | 0x7afc04 | 1 | 2 |
| 22 | 0x7afc0d | 0x7afc13 | 1 | 2 |
| 23 | 0x7afc1c | 0x7afc22 | 1 | 2 |
| 24 | 0x7afc2b | 0x7afc31 | 1 | 2 |
| 25 | 0x7afc3a | 0x7afc40 | 1 | 2 |
| 26 | 0x7afc49 | 0x7afc4f | 1 | 2 |
| 27 | 0x7afc58 | 0x7afc5e | 1 | 2 |
| 28 | 0x7afc60 | 0x7afc60 | 1 | 1 |
| 29 | 0x7afc51 | 0x7afc56 | 1 | 1 |
| 30 | 0x7afc42 | 0x7afc47 | 1 | 1 |
| 31 | 0x7afc33 | 0x7afc38 | 1 | 1 |
| 32 | 0x7afc24 | 0x7afc29 | 1 | 1 |
| 33 | 0x7afc15 | 0x7afc1a | 1 | 1 |
| 34 | 0x7afc06 | 0x7afc0b | 1 | 1 |
| 35 | 0x7afb62 | 0x7afb67 | 1 | 1 |
| 36 | 0x7afc65 | 0x7afc90 | 9 | 2 |
| 37 | 0x7afc92 | 0x7afc99 | 1 | 2 |
| 38 | 0x7afcc1 | 0x7afcd2 | 2 | 0 |
| 39 | 0x7afcb0 | 0x7afcb0 | 1 | 1 |
| 40 | 0x7afcb4 | 0x7afcd2 | 2 | 0 |
| 41 | 0x7afbe5 | 0x7afcd2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 14 |
| `param_2` | param | 6 |
| `param_3` | param | 6 |
| `piStack_8` | local | 12 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uVar4` | local | 2 |
| `uVar5` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_2 | uint * |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aface["FUN_007aface"]
    None_callee[""]
    FUN_007aface --->|"indirect"| None_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007aface -->|"call"| FUN_007899a1_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007aface -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7afb39` | Yes | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7afbef` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7afcc2` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807e4` | — | — | DATA | No | Yes |
| `0x8816dc` | — | — | DATA | No | Yes |
| `0x881a54` | — | — | DATA | No | Yes |
| `0x881b64` | — | — | DATA | No | Yes |
| `0x88227c` | — | — | DATA | No | Yes |
