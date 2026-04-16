# Function: `FUN_01158b10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1158b10` |
| **Signature** | `undefined FUN_01158b10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x1158b10\n0x1158b43"]
    BB1["Block 1\n0x1158b47\n0x1158b47"]
    BB2["Block 2\n0x1158b49\n0x1158b83"]
    BB3["Block 3\n0x1158bb5\n0x1158bbb"]
    BB4["Block 4\n0x1158bbd\n0x1158bc5"]
    BB5["Block 5\n0x1158bc7\n0x1158bcb"]
    BB6["Block 6\n0x1158bcd\n0x1158bd1"]
    BB7["Block 7\n0x1158bd3\n0x1158bd7"]
    BB8["Block 8\n0x1158bd9\n0x1158bdd"]
    BB9["Block 9\n0x1158bdf\n0x1158be3"]
    BB10["Block 10\n0x1158be5\n0x1158be9"]
    BB11["Block 11\n0x1158beb\n0x1158bef"]
    BB12["Block 12\n0x1158bf1\n0x1158bf5"]
    BB13["Block 13\n0x1158bf7\n0x1158bfb"]
    BB14["Block 14\n0x1158bfd\n0x1158c03"]
    BB15["Block 15\n0x1158c38\n0x1158c42"]
    BB16["Block 16\n0x1158c05\n0x1158c0a"]
    BB17["Block 17\n0x1158c17\n0x1158c23"]
    BB18["Block 18\n0x1158c27\n0x1158c27"]
    BB19["Block 19\n0x1158c29\n0x1158c2b"]
    BB20["Block 20\n0x1158c2e\n0x1158c2e"]
    BB21["Block 21\n0x1158c30\n0x1158c37"]
    BB22["Block 22\n0x1158c2e\n0x1158c2e"]
    BB23["Block 23\n0x1158c27\n0x1158c27"]
    BB24["Block 24\n0x1158c0c\n0x1158c16"]
    BB25["Block 25\n0x1158b85\n0x1158bb4"]
    BB26["Block 26\n0x1158b47\n0x1158b47"]
    BB0 -->|"fallthrough"| BB26
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB25
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB24
    BB17 -->|"fallthrough"| BB23
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB23
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB23
    BB26 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1158b10 | 0x1158b43 | 0 | 1 |
| 1 | 0x1158b47 | 0x1158b47 | 2 | 2 |
| 2 | 0x1158b49 | 0x1158b83 | 1 | 2 |
| 3 | 0x1158bb5 | 0x1158bbb | 1 | 2 |
| 4 | 0x1158bbd | 0x1158bc5 | 1 | 2 |
| 5 | 0x1158bc7 | 0x1158bcb | 1 | 2 |
| 6 | 0x1158bcd | 0x1158bd1 | 1 | 2 |
| 7 | 0x1158bd3 | 0x1158bd7 | 1 | 2 |
| 8 | 0x1158bd9 | 0x1158bdd | 1 | 2 |
| 9 | 0x1158bdf | 0x1158be3 | 1 | 2 |
| 10 | 0x1158be5 | 0x1158be9 | 1 | 2 |
| 11 | 0x1158beb | 0x1158bef | 1 | 2 |
| 12 | 0x1158bf1 | 0x1158bf5 | 1 | 2 |
| 13 | 0x1158bf7 | 0x1158bfb | 1 | 2 |
| 14 | 0x1158bfd | 0x1158c03 | 1 | 2 |
| 15 | 0x1158c38 | 0x1158c42 | 12 | 0 |
| 16 | 0x1158c05 | 0x1158c0a | 1 | 2 |
| 17 | 0x1158c17 | 0x1158c23 | 1 | 1 |
| 18 | 0x1158c27 | 0x1158c27 | 2 | 2 |
| 19 | 0x1158c29 | 0x1158c2b | 1 | 1 |
| 20 | 0x1158c2e | 0x1158c2e | 2 | 2 |
| 21 | 0x1158c30 | 0x1158c37 | 1 | 0 |
| 22 | 0x1158c2e | 0x1158c2e | 1 | 1 |
| 23 | 0x1158c27 | 0x1158c27 | 1 | 1 |
| 24 | 0x1158c0c | 0x1158c16 | 1 | 0 |
| 25 | 0x1158b85 | 0x1158bb4 | 1 | 0 |
| 26 | 0x1158b47 | 0x1158b47 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_a48` | local | 4 |
| `cStack_a4d` | local | 1 |
| `cStack_a4e` | local | 1 |
| `cStack_a4f` | local | 1 |
| `cStack_a50` | local | 1 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 7 |
| `piVar5` | local | 3 |
| `puVar4` | local | 6 |
| `uStack_a4c` | local | 4 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |
| `uVar6` | local | 5 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x155783a, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0x155783e, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000153, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01158b10["FUN_01158b10"]
    FUN_01158c50_caller["FUN_01158c50"]
    FUN_01158c50_caller --> FUN_01158b10
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_01158b10
    None_callee[""]
    FUN_01158b10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158b10 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01158b10 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01158c50` | `—` | `0x1158c50` |
| `FUN_01157470` | `—` | `0x1157470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1158b7b` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x1158b85` | Yes | No |  |
| `(ram, 0x155783e, 4)` | `—` | `(ram, 0x155783e, 4)` | `0x1158ba4` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157495` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11574ca` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158d67` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158dc5` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158e1d` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1158f6e` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159128` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1159190` | FUN_01158c50 | — | UNCONDITIONAL_CALL | Yes | Yes |
