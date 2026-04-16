# Function: `FUN_004b3440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b3440` |
| **Signature** | `undefined FUN_004b3440(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x4b3440\n0x4b344a"]
    BB1["Block 1\n0x4b3450\n0x4b3455"]
    BB2["Block 2\n0x4b345b\n0x4b3479"]
    BB3["Block 3\n0x4b34d8\n0x4b34db"]
    BB4["Block 4\n0x4b34dd\n0x4b34e0"]
    BB5["Block 5\n0x4b3541\n0x4b3550"]
    BB6["Block 6\n0x4b3572\n0x4b3574"]
    BB7["Block 7\n0x4b357b\n0x4b357b"]
    BB8["Block 8\n0x4b3576\n0x4b3579"]
    BB9["Block 9\n0x4b357e\n0x4b3585"]
    BB10["Block 10\n0x4b3552\n0x4b3554"]
    BB11["Block 11\n0x4b3564\n0x4b3570"]
    BB12["Block 12\n0x4b3556\n0x4b3562"]
    BB13["Block 13\n0x4b34e2\n0x4b34e5"]
    BB14["Block 14\n0x4b34e7\n0x4b34ea"]
    BB15["Block 15\n0x4b3599\n0x4b359a"]
    BB16["Block 16\n0x4b34f0\n0x4b34ff"]
    BB17["Block 17\n0x4b3521\n0x4b3523"]
    BB18["Block 18\n0x4b3533\n0x4b353f"]
    BB19["Block 19\n0x4b3525\n0x4b3531"]
    BB20["Block 20\n0x4b3501\n0x4b3503"]
    BB21["Block 21\n0x4b3513\n0x4b351f"]
    BB22["Block 22\n0x4b3505\n0x4b3511"]
    BB23["Block 23\n0x4b347b\n0x4b348a"]
    BB24["Block 24\n0x4b34b2\n0x4b34b4"]
    BB25["Block 25\n0x4b34c7\n0x4b34d3"]
    BB26["Block 26\n0x4b34b6\n0x4b34c2"]
    BB27["Block 27\n0x4b348c\n0x4b348e"]
    BB28["Block 28\n0x4b34a1\n0x4b34ad"]
    BB29["Block 29\n0x4b3490\n0x4b349c"]
    BB30["Block 30\n0x4b3587\n0x4b3593"]
    BB31["Block 31\n0x4b3599\n0x4b359a"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB31
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB30
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB30
    BB12 -->|"fallthrough"| BB30
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB31
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB30
    BB19 -->|"fallthrough"| BB30
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB27
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB30
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b3440 | 0x4b344a | 0 | 2 |
| 1 | 0x4b3450 | 0x4b3455 | 1 | 2 |
| 2 | 0x4b345b | 0x4b3479 | 1 | 2 |
| 3 | 0x4b34d8 | 0x4b34db | 1 | 2 |
| 4 | 0x4b34dd | 0x4b34e0 | 1 | 2 |
| 5 | 0x4b3541 | 0x4b3550 | 2 | 2 |
| 6 | 0x4b3572 | 0x4b3574 | 1 | 2 |
| 7 | 0x4b357b | 0x4b357b | 1 | 1 |
| 8 | 0x4b3576 | 0x4b3579 | 1 | 1 |
| 9 | 0x4b357e | 0x4b3585 | 2 | 1 |
| 10 | 0x4b3552 | 0x4b3554 | 1 | 2 |
| 11 | 0x4b3564 | 0x4b3570 | 1 | 1 |
| 12 | 0x4b3556 | 0x4b3562 | 1 | 1 |
| 13 | 0x4b34e2 | 0x4b34e5 | 1 | 2 |
| 14 | 0x4b34e7 | 0x4b34ea | 1 | 2 |
| 15 | 0x4b3599 | 0x4b359a | 1 | 0 |
| 16 | 0x4b34f0 | 0x4b34ff | 2 | 2 |
| 17 | 0x4b3521 | 0x4b3523 | 1 | 2 |
| 18 | 0x4b3533 | 0x4b353f | 1 | 1 |
| 19 | 0x4b3525 | 0x4b3531 | 1 | 1 |
| 20 | 0x4b3501 | 0x4b3503 | 1 | 2 |
| 21 | 0x4b3513 | 0x4b351f | 1 | 1 |
| 22 | 0x4b3505 | 0x4b3511 | 1 | 1 |
| 23 | 0x4b347b | 0x4b348a | 1 | 2 |
| 24 | 0x4b34b2 | 0x4b34b4 | 1 | 2 |
| 25 | 0x4b34c7 | 0x4b34d3 | 1 | 1 |
| 26 | 0x4b34b6 | 0x4b34c2 | 1 | 1 |
| 27 | 0x4b348c | 0x4b348e | 1 | 2 |
| 28 | 0x4b34a1 | 0x4b34ad | 1 | 1 |
| 29 | 0x4b3490 | 0x4b349c | 1 | 1 |
| 30 | 0x4b3587 | 0x4b3593 | 11 | 1 |
| 31 | 0x4b3599 | 0x4b359a | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar2` | local | 1 |
| `iVar1` | local | 3 |
| `iVar4` | local | 19 |
| `iVar6` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `uVar5` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x608a40, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562410, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b3440["FUN_004b3440"]
    None_callee[""]
    FUN_004b3440 --->|"indirect"| None_callee
    FUN_00608a40_callee["FUN_00608a40"]
    FUN_004b3440 -->|"call"| FUN_00608a40_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_004b3440 -->|"call"| FUN_0056e230_callee
    FUN_00562410_callee["FUN_00562410"]
    FUN_004b3440 -->|"call"| FUN_00562410_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b3445` | Yes | No |  |
| `FUN_00608a40` | `—` | `0x608a40` | `0x4b3467` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x4b3589` | No | No |  |
| `FUN_00562410` | `—` | `0x562410` | `0x4b3593` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85ad98` | — | — | DATA | No | Yes |
