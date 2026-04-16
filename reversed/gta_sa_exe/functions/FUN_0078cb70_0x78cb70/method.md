# Function: `FUN_0078cb70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78cb70` |
| **Signature** | `undefined FUN_0078cb70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 72

```mermaid
flowchart TD
    BB0["Block 0\n0x78cb70\n0x78cb84"]
    BB1["Block 1\n0x78cb86\n0x78cb93"]
    BB2["Block 2\n0x78cb95\n0x78cb9a"]
    BB3["Block 3\n0x78cb9c\n0x78cba9"]
    BB4["Block 4\n0x78cbab\n0x78cbb1"]
    BB5["Block 5\n0x78cbb7\n0x78cbc2"]
    BB6["Block 6\n0x78cbc8\n0x78cbcd"]
    BB7["Block 7\n0x78cbcf\n0x78cbe2"]
    BB8["Block 8\n0x78cbe2\n0x78cbe2"]
    BB9["Block 9\n0x78cbe4\n0x78cbff"]
    BB10["Block 10\n0x78cc03\n0x78cc07"]
    BB11["Block 11\n0x78cc09\n0x78cc0e"]
    BB12["Block 12\n0x78cc10\n0x78cc23"]
    BB13["Block 13\n0x78cc23\n0x78cc23"]
    BB14["Block 14\n0x78cc25\n0x78cc40"]
    BB15["Block 15\n0x78cc44\n0x78cc48"]
    BB16["Block 16\n0x78cc4a\n0x78cc53"]
    BB17["Block 17\n0x78cc59\n0x78cc63"]
    BB18["Block 18\n0x78cc65\n0x78cc70"]
    BB19["Block 19\n0x78cc72\n0x78cc75"]
    BB20["Block 20\n0x78cc77\n0x78cc7f"]
    BB21["Block 21\n0x78cc86\n0x78cc8a"]
    BB22["Block 22\n0x78cc8c\n0x78cc94"]
    BB23["Block 23\n0x78cc96\n0x78cca0"]
    BB24["Block 24\n0x78cca2\n0x78ccad"]
    BB25["Block 25\n0x78ccaf\n0x78ccb2"]
    BB26["Block 26\n0x78ccb7\n0x78ccba"]
    BB27["Block 27\n0x78ccc7\n0x78ccc7"]
    BB28["Block 28\n0x78ccbc\n0x78ccc5"]
    BB29["Block 29\n0x78cccb\n0x78cccf"]
    BB30["Block 30\n0x78ccd1\n0x78ccd7"]
    BB31["Block 31\n0x78cce3\n0x78ccef"]
    BB32["Block 32\n0x78ccf1\n0x78ccfb"]
    BB33["Block 33\n0x78cd03\n0x78cd05"]
    BB34["Block 34\n0x78ccfd\n0x78cd01"]
    BB35["Block 35\n0x78cd0a\n0x78cd0e"]
    BB36["Block 36\n0x78cd10\n0x78cd23"]
    BB37["Block 37\n0x78cd25\n0x78cd25"]
    BB38["Block 38\n0x78cd25\n0x78cd25"]
    BB39["Block 39\n0x78cd27\n0x78cd29"]
    BB40["Block 40\n0x78cd2c\n0x78cd2c"]
    BB41["Block 41\n0x78cd2c\n0x78cd2c"]
    BB42["Block 42\n0x78cd2e\n0x78cd31"]
    BB43["Block 43\n0x78ccd9\n0x78cce1"]
    BB44["Block 44\n0x78cd33\n0x78cd37"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB5
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB18
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB23
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB32
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB41
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78cb70 | 0x78cb84 | 0 | 2 |
| 1 | 0x78cb86 | 0x78cb93 | 2 | 2 |
| 2 | 0x78cb95 | 0x78cb9a | 2 | 2 |
| 3 | 0x78cb9c | 0x78cba9 | 2 | 2 |
| 4 | 0x78cbab | 0x78cbb1 | 2 | 2 |
| 5 | 0x78cbb7 | 0x78cbc2 | 2 | 2 |
| 6 | 0x78cbc8 | 0x78cbcd | 1 | 2 |
| 7 | 0x78cbcf | 0x78cbe2 | 2 | 1 |
| 8 | 0x78cbe2 | 0x78cbe2 | 2 | 2 |
| 9 | 0x78cbe4 | 0x78cbff | 1 | 1 |
| 10 | 0x78cc03 | 0x78cc07 | 1 | 2 |
| 11 | 0x78cc09 | 0x78cc0e | 2 | 2 |
| 12 | 0x78cc10 | 0x78cc23 | 2 | 1 |
| 13 | 0x78cc23 | 0x78cc23 | 2 | 2 |
| 14 | 0x78cc25 | 0x78cc40 | 1 | 1 |
| 15 | 0x78cc44 | 0x78cc48 | 1 | 2 |
| 16 | 0x78cc4a | 0x78cc53 | 3 | 2 |
| 17 | 0x78cc59 | 0x78cc63 | 2 | 2 |
| 18 | 0x78cc65 | 0x78cc70 | 2 | 2 |
| 19 | 0x78cc72 | 0x78cc75 | 1 | 2 |
| 20 | 0x78cc77 | 0x78cc7f | 1 | 1 |
| 21 | 0x78cc86 | 0x78cc8a | 3 | 2 |
| 22 | 0x78cc8c | 0x78cc94 | 2 | 2 |
| 23 | 0x78cc96 | 0x78cca0 | 2 | 2 |
| 24 | 0x78cca2 | 0x78ccad | 1 | 2 |
| 25 | 0x78ccaf | 0x78ccb2 | 1 | 1 |
| 26 | 0x78ccb7 | 0x78ccba | 3 | 2 |
| 27 | 0x78ccc7 | 0x78ccc7 | 1 | 1 |
| 28 | 0x78ccbc | 0x78ccc5 | 1 | 1 |
| 29 | 0x78cccb | 0x78cccf | 2 | 2 |
| 30 | 0x78ccd1 | 0x78ccd7 | 2 | 2 |
| 31 | 0x78cce3 | 0x78ccef | 1 | 2 |
| 32 | 0x78ccf1 | 0x78ccfb | 2 | 2 |
| 33 | 0x78cd03 | 0x78cd05 | 1 | 1 |
| 34 | 0x78ccfd | 0x78cd01 | 1 | 1 |
| 35 | 0x78cd0a | 0x78cd0e | 2 | 2 |
| 36 | 0x78cd10 | 0x78cd23 | 2 | 1 |
| 37 | 0x78cd25 | 0x78cd25 | 2 | 2 |
| 38 | 0x78cd25 | 0x78cd25 | 1 | 1 |
| 39 | 0x78cd27 | 0x78cd29 | 1 | 1 |
| 40 | 0x78cd2c | 0x78cd2c | 2 | 2 |
| 41 | 0x78cd2c | 0x78cd2c | 1 | 1 |
| 42 | 0x78cd2e | 0x78cd31 | 1 | 1 |
| 43 | 0x78ccd9 | 0x78cce1 | 1 | 1 |
| 44 | 0x78cd33 | 0x78cd37 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 8 |
| `iVar6` | local | 4 |
| `iVar7` | local | 15 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 2 |
| `piVar2` | local | 2 |
| `piVar3` | local | 6 |
| `puVar8` | local | 6 |
| `uStack_8` | local | 8 |
| `uVar5` | local | 24 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x789901, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784bb5, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000208, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0078cb70["FUN_0078cb70"]
    FUN_0079092d_caller["FUN_0079092d"]
    FUN_0079092d_caller --> FUN_0078cb70
    FUN_00791f82_caller["FUN_00791f82"]
    FUN_00791f82_caller --> FUN_0078cb70
    FUN_00791bfb_caller["FUN_00791bfb"]
    FUN_00791bfb_caller --> FUN_0078cb70
    FUN_00791e2c_caller["FUN_00791e2c"]
    FUN_00791e2c_caller --> FUN_0078cb70
    FUN_00789901_callee["FUN_00789901"]
    FUN_0078cb70 -->|"call"| FUN_00789901_callee
    FUN_00784bb5_callee["FUN_00784bb5"]
    FUN_0078cb70 -->|"call"| FUN_00784bb5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079092d` | `—` | `0x79092d` |
| `FUN_00791f82` | `—` | `0x791f82` |
| `FUN_00791bfb` | `—` | `0x791bfb` |
| `FUN_00791e2c` | `—` | `0x791e2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00789901` | `—` | `0x789901` | `0x78cce5` | No | No |  |
| `FUN_00784bb5` | `—` | `0x784bb5` | `0x78cd05` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791e11` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791f46` | FUN_00791e2c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791fc1` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79204e` | FUN_00791f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79096a` | FUN_0079092d | — | UNCONDITIONAL_CALL | Yes | Yes |
