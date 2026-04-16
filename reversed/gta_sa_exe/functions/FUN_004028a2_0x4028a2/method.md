# Function: `FUN_004028a2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4028a2` |
| **Signature** | `undefined FUN_004028a2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x4028a2\n0x4028bf"]
    BB1["Block 1\n0x4028c3\n0x4028e4"]
    BB2["Block 2\n0x402a30\n0x402a35"]
    BB3["Block 3\n0x4028ea\n0x4028ea"]
    BB4["Block 4\n0x4028c1\n0x402915"]
    BB5["Block 5\n0x402926\n0x40294e"]
    BB6["Block 6\n0x40295f\n0x402975"]
    BB7["Block 7\n0x402986\n0x4029b2"]
    BB8["Block 8\n0x4029c6\n0x4029c8"]
    BB9["Block 9\n0x4029cd\n0x4029d0"]
    BB10["Block 10\n0x4029d2\n0x4029d4"]
    BB11["Block 11\n0x4029d6\n0x4029d6"]
    BB12["Block 12\n0x4029dc\n0x4029dc"]
    BB13["Block 13\n0x4029dc\n0x4029dc"]
    BB14["Block 14\n0x4029de\n0x4029de"]
    BB15["Block 15\n0x4029ea\n0x4029f4"]
    BB16["Block 16\n0x4029e0\n0x4029e6"]
    BB17["Block 17\n0x4029f6\n0x4029f6"]
    BB18["Block 18\n0x4029b4\n0x4029be"]
    BB19["Block 19\n0x402a00\n0x402a06"]
    BB20["Block 20\n0x402977\n0x402981"]
    BB21["Block 21\n0x402950\n0x40295a"]
    BB22["Block 22\n0x402a0c\n0x402a13"]
    BB23["Block 23\n0x402a15\n0x402a1b"]
    BB24["Block 24\n0x402917\n0x402921"]
    BB25["Block 25\n0x402a21\n0x402a28"]
    BB26["Block 26\n0x402a30\n0x402a35"]
    BB27["Block 27\n0x402a2a\n0x402a2f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB26
    BB3 -->|"fallthrough"| BB27
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB9
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB8
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4028a2 | 0x4028bf | 0 | 2 |
| 1 | 0x4028c3 | 0x4028e4 | 1 | 2 |
| 2 | 0x402a30 | 0x402a35 | 1 | 0 |
| 3 | 0x4028ea | 0x4028ea | 1 | 1 |
| 4 | 0x4028c1 | 0x402915 | 1 | 2 |
| 5 | 0x402926 | 0x40294e | 1 | 2 |
| 6 | 0x40295f | 0x402975 | 1 | 2 |
| 7 | 0x402986 | 0x4029b2 | 1 | 2 |
| 8 | 0x4029c6 | 0x4029c8 | 2 | 1 |
| 9 | 0x4029cd | 0x4029d0 | 2 | 2 |
| 10 | 0x4029d2 | 0x4029d4 | 1 | 1 |
| 11 | 0x4029d6 | 0x4029d6 | 1 | 1 |
| 12 | 0x4029dc | 0x4029dc | 2 | 2 |
| 13 | 0x4029dc | 0x4029dc | 1 | 2 |
| 14 | 0x4029de | 0x4029de | 2 | 2 |
| 15 | 0x4029ea | 0x4029f4 | 1 | 1 |
| 16 | 0x4029e0 | 0x4029e6 | 1 | 2 |
| 17 | 0x4029f6 | 0x4029f6 | 1 | 1 |
| 18 | 0x4029b4 | 0x4029be | 1 | 1 |
| 19 | 0x402a00 | 0x402a06 | 3 | 1 |
| 20 | 0x402977 | 0x402981 | 1 | 1 |
| 21 | 0x402950 | 0x40295a | 1 | 1 |
| 22 | 0x402a0c | 0x402a13 | 3 | 2 |
| 23 | 0x402a15 | 0x402a1b | 1 | 1 |
| 24 | 0x402917 | 0x402921 | 1 | 1 |
| 25 | 0x402a21 | 0x402a28 | 3 | 2 |
| 26 | 0x402a30 | 0x402a35 | 1 | 0 |
| 27 | 0x402a2a | 0x402a2f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 4 |
| `iVar1` | local | 9 |
| `pcVar2` | local | 3 |
| `pcVar3` | local | 6 |
| `pcVar4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc9e61b, 4) |
| call_arg | callee: (ram, 0xc9e61b, 4) |
| call_arg | callee: (ram, 0xc9e83d, 4) |
| call_arg | callee: (ram, 0xc9e862, 4) |
| call_arg | callee: (ram, 0xc9e532, 4) |
| call_arg | callee: (ram, 0xc9e862, 4) |
| call_arg | callee: (ram, 0xc9e541, 4) |
| call_arg | callee: (ram, 0xc9e84d, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004028a2["FUN_004028a2"]
    None_callee[""]
    FUN_004028a2 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004028a2 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004028a2 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004028a2 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004028a2 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004028a2 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004028a2 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004028a2 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9e61b, 4)` | `—` | `(ram, 0xc9e61b, 4)` | `0x4028af` | Yes | No |  |
| `(ram, 0xc9e61b, 4)` | `—` | `(ram, 0xc9e61b, 4)` | `0x4028d0` | Yes | No |  |
| `(ram, 0xc9e83d, 4)` | `—` | `(ram, 0xc9e83d, 4)` | `0x40290c` | Yes | No |  |
| `(ram, 0xc9e862, 4)` | `—` | `(ram, 0xc9e862, 4)` | `0x402945` | Yes | No |  |
| `(ram, 0xc9e532, 4)` | `—` | `(ram, 0xc9e532, 4)` | `0x402967` | Yes | No |  |
| `(ram, 0xc9e862, 4)` | `—` | `(ram, 0xc9e862, 4)` | `0x4029a9` | Yes | No |  |
| `(ram, 0xc9e541, 4)` | `—` | `(ram, 0xc9e541, 4)` | `0x402a06` | Yes | No |  |
| `(ram, 0xc9e84d, 4)` | `—` | `(ram, 0xc9e84d, 4)` | `0x402a1b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x402807` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9e1fb` | — | FUN_004028a2 | — | DATA | Yes | Yes |
