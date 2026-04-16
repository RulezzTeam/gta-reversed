# Function: `FUN_00747820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x747820` |
| **Signature** | `undefined FUN_00747820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 58 | **Edges:** 60

```mermaid
flowchart TD
    BB0["Block 0\n0x747820\n0x747844"]
    BB1["Block 1\n0x747b25\n0x747b2e"]
    BB2["Block 2\n0x747b1b\n0x747b24"]
    BB3["Block 3\n0x747b11\n0x747b1a"]
    BB4["Block 4\n0x747b07\n0x747b10"]
    BB5["Block 5\n0x747afd\n0x747b06"]
    BB6["Block 6\n0x747af3\n0x747afc"]
    BB7["Block 7\n0x747ae9\n0x747af2"]
    BB8["Block 8\n0x747adf\n0x747ae8"]
    BB9["Block 9\n0x747ad5\n0x747ade"]
    BB10["Block 10\n0x747acb\n0x747ad4"]
    BB11["Block 11\n0x747ac1\n0x747aca"]
    BB12["Block 12\n0x747ab7\n0x747ac0"]
    BB13["Block 13\n0x747aad\n0x747ab6"]
    BB14["Block 14\n0x747aa3\n0x747aac"]
    BB15["Block 15\n0x747a7b\n0x747a84"]
    BB16["Block 16\n0x747a99\n0x747aa2"]
    BB17["Block 17\n0x747a8f\n0x747a98"]
    BB18["Block 18\n0x747a85\n0x747a8e"]
    BB19["Block 19\n0x747a71\n0x747a7a"]
    BB20["Block 20\n0x747a67\n0x747a70"]
    BB21["Block 21\n0x747a5d\n0x747a66"]
    BB22["Block 22\n0x747a53\n0x747a5c"]
    BB23["Block 23\n0x747a49\n0x747a52"]
    BB24["Block 24\n0x747a3f\n0x747a48"]
    BB25["Block 25\n0x747a35\n0x747a3e"]
    BB26["Block 26\n0x747a2b\n0x747a34"]
    BB27["Block 27\n0x747a21\n0x747a2a"]
    BB28["Block 28\n0x747a17\n0x747a20"]
    BB29["Block 29\n0x747a0d\n0x747a16"]
    BB30["Block 30\n0x7478b5\n0x7478be"]
    BB31["Block 31\n0x747a03\n0x747a0c"]
    BB32["Block 32\n0x7479f9\n0x747a02"]
    BB33["Block 33\n0x7479dc\n0x7479f8"]
    BB34["Block 34\n0x7479c1\n0x7479db"]
    BB35["Block 35\n0x7479a4\n0x7479c0"]
    BB36["Block 36\n0x747987\n0x7479a3"]
    BB37["Block 37\n0x74796c\n0x747986"]
    BB38["Block 38\n0x74794f\n0x74796b"]
    BB39["Block 39\n0x747932\n0x74794e"]
    BB40["Block 40\n0x747917\n0x747931"]
    BB41["Block 41\n0x7478fa\n0x747916"]
    BB42["Block 42\n0x7478dd\n0x7478f9"]
    BB43["Block 43\n0x7478d3\n0x7478dc"]
    BB44["Block 44\n0x7478c9\n0x7478d2"]
    BB45["Block 45\n0x7478bf\n0x7478c8"]
    BB46["Block 46\n0x74789b\n0x7478b4"]
    BB47["Block 47\n0x74787f\n0x74789a"]
    BB48["Block 48\n0x74784b\n0x747852"]
    BB49["Block 49\n0x747858\n0x747861"]
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB44
    BB0 -->|"switch case"| BB43
    BB0 -->|"switch case"| BB42
    BB0 -->|"switch case"| BB41
    BB0 -->|"switch case"| BB40
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB38
    BB0 -->|"switch case"| BB37
    BB0 -->|"switch case"| BB36
    BB0 -->|"switch case"| BB35
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB33
    BB0 -->|"switch case"| BB32
    BB0 -->|"switch case"| BB31
    BB0 -->|"switch case"| BB30
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB48 -->|"branch true"| BB49
    MORE["... 8 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x747820 | 0x747844 | 0 | 52 |
| 1 | 0x747b25 | 0x747b2e | 1 | 0 |
| 2 | 0x747b1b | 0x747b24 | 1 | 0 |
| 3 | 0x747b11 | 0x747b1a | 1 | 0 |
| 4 | 0x747b07 | 0x747b10 | 1 | 0 |
| 5 | 0x747afd | 0x747b06 | 1 | 0 |
| 6 | 0x747af3 | 0x747afc | 1 | 0 |
| 7 | 0x747ae9 | 0x747af2 | 1 | 0 |
| 8 | 0x747adf | 0x747ae8 | 1 | 0 |
| 9 | 0x747ad5 | 0x747ade | 1 | 0 |
| 10 | 0x747acb | 0x747ad4 | 1 | 0 |
| 11 | 0x747ac1 | 0x747aca | 1 | 0 |
| 12 | 0x747ab7 | 0x747ac0 | 1 | 0 |
| 13 | 0x747aad | 0x747ab6 | 1 | 0 |
| 14 | 0x747aa3 | 0x747aac | 1 | 0 |
| 15 | 0x747a7b | 0x747a84 | 1 | 0 |
| 16 | 0x747a99 | 0x747aa2 | 1 | 0 |
| 17 | 0x747a8f | 0x747a98 | 1 | 0 |
| 18 | 0x747a85 | 0x747a8e | 1 | 0 |
| 19 | 0x747a71 | 0x747a7a | 1 | 0 |
| 20 | 0x747a67 | 0x747a70 | 1 | 0 |
| 21 | 0x747a5d | 0x747a66 | 1 | 0 |
| 22 | 0x747a53 | 0x747a5c | 1 | 0 |
| 23 | 0x747a49 | 0x747a52 | 1 | 0 |
| 24 | 0x747a3f | 0x747a48 | 1 | 0 |
| 25 | 0x747a35 | 0x747a3e | 1 | 0 |
| 26 | 0x747a2b | 0x747a34 | 1 | 0 |
| 27 | 0x747a21 | 0x747a2a | 1 | 0 |
| 28 | 0x747a17 | 0x747a20 | 1 | 0 |
| 29 | 0x747a0d | 0x747a16 | 1 | 0 |
| 30 | 0x7478b5 | 0x7478be | 1 | 0 |
| 31 | 0x747a03 | 0x747a0c | 1 | 0 |
| 32 | 0x7479f9 | 0x747a02 | 1 | 0 |
| 33 | 0x7479dc | 0x7479f8 | 1 | 0 |
| 34 | 0x7479c1 | 0x7479db | 1 | 0 |
| 35 | 0x7479a4 | 0x7479c0 | 1 | 0 |
| 36 | 0x747987 | 0x7479a3 | 1 | 0 |
| 37 | 0x74796c | 0x747986 | 1 | 0 |
| 38 | 0x74794f | 0x74796b | 1 | 0 |
| 39 | 0x747932 | 0x74794e | 1 | 0 |
| 40 | 0x747917 | 0x747931 | 1 | 0 |
| 41 | 0x7478fa | 0x747916 | 1 | 0 |
| 42 | 0x7478dd | 0x7478f9 | 1 | 0 |
| 43 | 0x7478d3 | 0x7478dc | 1 | 0 |
| 44 | 0x7478c9 | 0x7478d2 | 1 | 0 |
| 45 | 0x7478bf | 0x7478c8 | 1 | 0 |
| 46 | 0x74789b | 0x7478b4 | 1 | 0 |
| 47 | 0x74787f | 0x74789a | 1 | 0 |
| 48 | 0x74784b | 0x747852 | 1 | 2 |
| 49 | 0x747858 | 0x747861 | 1 | 0 |
| 50 | 0x747862 | 0x747879 | 1 | 1 |
| 51 | 0x747b43 | 0x747b54 | 1 | 2 |
| 52 | 0x747b56 | 0x747b56 | 1 | 1 |
| 53 | 0x747b58 | 0x747b5e | 2 | 2 |
| 54 | 0x74787b | 0x74787e | 2 | 0 |
| 55 | 0x747b64 | 0x747b67 | 2 | 0 |
| 56 | 0x747b39 | 0x747b42 | 1 | 0 |
| 57 | 0x747b2f | 0x747b38 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `UVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | typedef UINT uint |
| parameter | param_2 | uint |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00747820["FUN_00747820"]
    None_callee[""]
    FUN_00747820 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8582a8` | `—` | `0x8582a8` | `0x747b46` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7481f1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74823b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
