# Function: `FUN_0044db60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44db60` |
| **Signature** | `undefined FUN_0044db60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x44db60\n0x44db8a"]
    BB1["Block 1\n0x44db8c\n0x44db8e"]
    BB2["Block 2\n0x44db94\n0x44dba1"]
    BB3["Block 3\n0x44dba3\n0x44dba3"]
    BB4["Block 4\n0x44db90\n0x44db92"]
    BB5["Block 5\n0x44dbaa\n0x44dbd0"]
    BB6["Block 6\n0x44dbd2\n0x44dbd2"]
    BB7["Block 7\n0x44dbdb\n0x44dbe8"]
    BB8["Block 8\n0x44dbea\n0x44dbea"]
    BB9["Block 9\n0x44dbd4\n0x44dbd9"]
    BB10["Block 10\n0x44dbf1\n0x44dc17"]
    BB11["Block 11\n0x44dc19\n0x44dc1b"]
    BB12["Block 12\n0x44dc21\n0x44dc2e"]
    BB13["Block 13\n0x44dc30\n0x44dc30"]
    BB14["Block 14\n0x44dc1d\n0x44dc1f"]
    BB15["Block 15\n0x44dc37\n0x44dc5d"]
    BB16["Block 16\n0x44dc5f\n0x44dc5f"]
    BB17["Block 17\n0x44dc68\n0x44dc75"]
    BB18["Block 18\n0x44dc77\n0x44dc77"]
    BB19["Block 19\n0x44dc61\n0x44dc66"]
    BB20["Block 20\n0x44dc7e\n0x44dc80"]
    BB21["Block 21\n0x44dc82\n0x44dc8c"]
    BB22["Block 22\n0x44dc90\n0x44dc92"]
    BB23["Block 23\n0x44dc94\n0x44dca3"]
    BB24["Block 24\n0x44dca5\n0x44dca5"]
    BB25["Block 25\n0x44dca5\n0x44dca5"]
    BB26["Block 26\n0x44dca7\n0x44dca9"]
    BB27["Block 27\n0x44dcac\n0x44dcac"]
    BB28["Block 28\n0x44dcac\n0x44dcac"]
    BB29["Block 29\n0x44dcae\n0x44dcba"]
    BB30["Block 30\n0x44dcbc\n0x44dcc0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB30
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44db60 | 0x44db8a | 0 | 2 |
| 1 | 0x44db8c | 0x44db8e | 1 | 2 |
| 2 | 0x44db94 | 0x44dba1 | 2 | 2 |
| 3 | 0x44dba3 | 0x44dba3 | 1 | 1 |
| 4 | 0x44db90 | 0x44db92 | 1 | 1 |
| 5 | 0x44dbaa | 0x44dbd0 | 3 | 2 |
| 6 | 0x44dbd2 | 0x44dbd2 | 1 | 2 |
| 7 | 0x44dbdb | 0x44dbe8 | 2 | 2 |
| 8 | 0x44dbea | 0x44dbea | 1 | 1 |
| 9 | 0x44dbd4 | 0x44dbd9 | 1 | 1 |
| 10 | 0x44dbf1 | 0x44dc17 | 3 | 2 |
| 11 | 0x44dc19 | 0x44dc1b | 1 | 2 |
| 12 | 0x44dc21 | 0x44dc2e | 2 | 2 |
| 13 | 0x44dc30 | 0x44dc30 | 1 | 1 |
| 14 | 0x44dc1d | 0x44dc1f | 1 | 1 |
| 15 | 0x44dc37 | 0x44dc5d | 3 | 2 |
| 16 | 0x44dc5f | 0x44dc5f | 1 | 2 |
| 17 | 0x44dc68 | 0x44dc75 | 2 | 2 |
| 18 | 0x44dc77 | 0x44dc77 | 1 | 1 |
| 19 | 0x44dc61 | 0x44dc66 | 1 | 1 |
| 20 | 0x44dc7e | 0x44dc80 | 3 | 2 |
| 21 | 0x44dc82 | 0x44dc8c | 1 | 1 |
| 22 | 0x44dc90 | 0x44dc92 | 2 | 2 |
| 23 | 0x44dc94 | 0x44dca3 | 1 | 1 |
| 24 | 0x44dca5 | 0x44dca5 | 2 | 2 |
| 25 | 0x44dca5 | 0x44dca5 | 1 | 1 |
| 26 | 0x44dca7 | 0x44dca9 | 1 | 1 |
| 27 | 0x44dcac | 0x44dcac | 2 | 2 |
| 28 | 0x44dcac | 0x44dcac | 1 | 1 |
| 29 | 0x44dcae | 0x44dcba | 2 | 2 |
| 30 | 0x44dcbc | 0x44dcc0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack00000010` | local | 3 |
| `puVar6` | local | 3 |
| `puVar7` | local | 6 |
| `uVar1` | local | 8 |
| `uVar2` | local | 10 |
| `uVar3` | local | 6 |
| `uVar4` | local | 6 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000128, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044db60["FUN_0044db60"]
    FUN_00450a60_caller["FUN_00450a60"]
    FUN_00450a60_caller --> FUN_0044db60
    FUN_01565690_caller["FUN_01565690"]
    FUN_01565690_caller --> FUN_0044db60
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044db60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044db60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044db60 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0044db60 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00450a60` | `—` | `0x450a60` |
| `FUN_01565690` | `—` | `0x1565690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44db78` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44dbbe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44dc05` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x44dc4b` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15656c4` | FUN_01565690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450ae7` | FUN_00450a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450b1a` | FUN_00450a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x450bab` | FUN_00450a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
