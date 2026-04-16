# Function: `FUN_00809550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x809550` |
| **Signature** | `undefined FUN_00809550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x809550\n0x80956a"]
    BB1["Block 1\n0x80956a\n0x80956a"]
    BB2["Block 2\n0x809579\n0x809584"]
    BB3["Block 3\n0x809645\n0x809653"]
    BB4["Block 4\n0x809653\n0x809653"]
    BB5["Block 5\n0x809655\n0x809663"]
    BB6["Block 6\n0x809669\n0x809671"]
    BB7["Block 7\n0x809671\n0x809671"]
    BB8["Block 8\n0x809673\n0x809681"]
    BB9["Block 9\n0x809681\n0x809681"]
    BB10["Block 10\n0x809683\n0x809691"]
    BB11["Block 11\n0x809693\n0x8096b2"]
    BB12["Block 12\n0x80958a\n0x809593"]
    BB13["Block 13\n0x809595\n0x80959b"]
    BB14["Block 14\n0x8095a0\n0x8095a0"]
    BB15["Block 15\n0x8095a0\n0x8095a0"]
    BB16["Block 16\n0x8095a2\n0x8095b0"]
    BB17["Block 17\n0x8095b0\n0x8095b0"]
    BB18["Block 18\n0x8095b2\n0x8095c0"]
    BB19["Block 19\n0x8095c6\n0x8095ce"]
    BB20["Block 20\n0x8095ce\n0x8095ce"]
    BB21["Block 21\n0x8095da\n0x8095e4"]
    BB22["Block 22\n0x8095e6\n0x8095fa"]
    BB23["Block 23\n0x8095fd\n0x80960b"]
    BB24["Block 24\n0x80960b\n0x80960b"]
    BB25["Block 25\n0x80960d\n0x80961b"]
    BB26["Block 26\n0x80961d\n0x80963d"]
    BB27["Block 27\n0x8096b8\n0x8096c9"]
    BB28["Block 28\n0x8096d2\n0x8096f8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB7
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
    BB26 -->|"fallthrough"| BB20
    BB27 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x809550 | 0x80956a | 0 | 1 |
| 1 | 0x80956a | 0x80956a | 2 | 2 |
| 2 | 0x809579 | 0x809584 | 1 | 2 |
| 3 | 0x809645 | 0x809653 | 1 | 1 |
| 4 | 0x809653 | 0x809653 | 2 | 2 |
| 5 | 0x809655 | 0x809663 | 1 | 1 |
| 6 | 0x809669 | 0x809671 | 1 | 1 |
| 7 | 0x809671 | 0x809671 | 2 | 2 |
| 8 | 0x809673 | 0x809681 | 1 | 1 |
| 9 | 0x809681 | 0x809681 | 2 | 2 |
| 10 | 0x809683 | 0x809691 | 1 | 1 |
| 11 | 0x809693 | 0x8096b2 | 1 | 1 |
| 12 | 0x80958a | 0x809593 | 1 | 2 |
| 13 | 0x809595 | 0x80959b | 1 | 1 |
| 14 | 0x8095a0 | 0x8095a0 | 2 | 2 |
| 15 | 0x8095a0 | 0x8095a0 | 1 | 1 |
| 16 | 0x8095a2 | 0x8095b0 | 2 | 1 |
| 17 | 0x8095b0 | 0x8095b0 | 2 | 2 |
| 18 | 0x8095b2 | 0x8095c0 | 1 | 1 |
| 19 | 0x8095c6 | 0x8095ce | 1 | 1 |
| 20 | 0x8095ce | 0x8095ce | 2 | 2 |
| 21 | 0x8095da | 0x8095e4 | 1 | 2 |
| 22 | 0x8095e6 | 0x8095fa | 1 | 1 |
| 23 | 0x8095fd | 0x80960b | 2 | 1 |
| 24 | 0x80960b | 0x80960b | 2 | 2 |
| 25 | 0x80960d | 0x80961b | 1 | 1 |
| 26 | 0x80961d | 0x80963d | 1 | 1 |
| 27 | 0x8096b8 | 0x8096c9 | 2 | 1 |
| 28 | 0x8096d2 | 0x8096f8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 1 |
| `bVar2` | local | 1 |
| `iVar5` | local | 9 |
| `puVar3` | local | 3 |
| `puVar4` | local | 1 |
| `puVar6` | local | 15 |
| `puVar7` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f18b0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809700, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x809780, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100001f2, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00809550["FUN_00809550"]
    None_callee[""]
    FUN_00809550 --->|"indirect"| None_callee
    FUN_007f18b0_callee["FUN_007f18b0"]
    FUN_00809550 -->|"call"| FUN_007f18b0_callee
    None_callee[""]
    FUN_00809550 --->|"indirect"| None_callee
    FUN_00809700_callee["FUN_00809700"]
    FUN_00809550 -->|"call"| FUN_00809700_callee
    None_callee[""]
    FUN_00809550 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00809550 --->|"indirect"| None_callee
    FUN_00809780_callee["FUN_00809780"]
    FUN_00809550 -->|"call"| FUN_00809780_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8095b6` | Yes | No |  |
| `FUN_007f18b0` | `—` | `0x7f18b0` | `0x8095f5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809611` | Yes | No |  |
| `FUN_00809700` | `—` | `0x809700` | `0x80962d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809659` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x809687` | Yes | No |  |
| `FUN_00809780` | `—` | `0x809780` | `0x8096a2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ef37c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
