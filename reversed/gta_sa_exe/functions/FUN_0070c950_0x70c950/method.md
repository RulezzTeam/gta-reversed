# Function: `FUN_0070c950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70c950` |
| **Signature** | `undefined FUN_0070c950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x70c950\n0x70c95c"]
    BB1["Block 1\n0x70c960\n0x70c965"]
    BB2["Block 2\n0x70c96b\n0x70c979"]
    BB3["Block 3\n0x70c97f\n0x70c987"]
    BB4["Block 4\n0x70c9b9\n0x70ca4d"]
    BB5["Block 5\n0x70c989\n0x70c9b4"]
    BB6["Block 6\n0x70ca4e\n0x70ca75"]
    BB7["Block 7\n0x70ca77\n0x70ca7b"]
    BB8["Block 8\n0x70ca7d\n0x70ca7d"]
    BB9["Block 9\n0x70ca81\n0x70ca8a"]
    BB10["Block 10\n0x70ca90\n0x70ca97"]
    BB11["Block 11\n0x70ca9d\n0x70caa4"]
    BB12["Block 12\n0x70cab0\n0x70cab7"]
    BB13["Block 13\n0x70cabd\n0x70cae2"]
    BB14["Block 14\n0x70cae7\n0x70caeb"]
    BB15["Block 15\n0x70caed\n0x70caef"]
    BB16["Block 16\n0x70caf1\n0x70cb2d"]
    BB17["Block 17\n0x70cb2f\n0x70cb35"]
    BB18["Block 18\n0x70cb39\n0x70cb43"]
    BB19["Block 19\n0x70cb45\n0x70cb47"]
    BB20["Block 20\n0x70cb4d\n0x70cbab"]
    BB21["Block 21\n0x70cbb1\n0x70cbb5"]
    BB22["Block 22\n0x70cbb7\n0x70cbb9"]
    BB23["Block 23\n0x70cbbb\n0x70cbf9"]
    BB24["Block 24\n0x70cbfb\n0x70cc1e"]
    BB25["Block 25\n0x70cc20\n0x70cc24"]
    BB26["Block 26\n0x70cc28\n0x70cc32"]
    BB27["Block 27\n0x70cc38\n0x70cc40"]
    BB28["Block 28\n0x70cc42\n0x70cc7c"]
    BB29["Block 29\n0x70cc81\n0x70cc8a"]
    BB30["Block 30\n0x70cc90\n0x70cc90"]
    BB31["Block 31\n0x70cc95\n0x70cc98"]
    BB32["Block 32\n0x70cc9a\n0x70cc9a"]
    BB33["Block 33\n0x70cc9d\n0x70cca5"]
    BB34["Block 34\n0x70cca7\n0x70ccae"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB1
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB34
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB29
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"branch false"| BB29
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB21
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB12
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70c950 | 0x70c95c | 0 | 1 |
| 1 | 0x70c960 | 0x70c965 | 2 | 2 |
| 2 | 0x70c96b | 0x70c979 | 1 | 2 |
| 3 | 0x70c97f | 0x70c987 | 1 | 2 |
| 4 | 0x70c9b9 | 0x70ca4d | 1 | 1 |
| 5 | 0x70c989 | 0x70c9b4 | 1 | 1 |
| 6 | 0x70ca4e | 0x70ca75 | 2 | 2 |
| 7 | 0x70ca77 | 0x70ca7b | 1 | 2 |
| 8 | 0x70ca7d | 0x70ca7d | 2 | 1 |
| 9 | 0x70ca81 | 0x70ca8a | 4 | 2 |
| 10 | 0x70ca90 | 0x70ca97 | 1 | 2 |
| 11 | 0x70ca9d | 0x70caa4 | 1 | 1 |
| 12 | 0x70cab0 | 0x70cab7 | 2 | 2 |
| 13 | 0x70cabd | 0x70cae2 | 1 | 1 |
| 14 | 0x70cae7 | 0x70caeb | 2 | 2 |
| 15 | 0x70caed | 0x70caef | 1 | 2 |
| 16 | 0x70caf1 | 0x70cb2d | 2 | 2 |
| 17 | 0x70cb2f | 0x70cb35 | 1 | 1 |
| 18 | 0x70cb39 | 0x70cb43 | 3 | 2 |
| 19 | 0x70cb45 | 0x70cb47 | 1 | 2 |
| 20 | 0x70cb4d | 0x70cbab | 1 | 1 |
| 21 | 0x70cbb1 | 0x70cbb5 | 2 | 2 |
| 22 | 0x70cbb7 | 0x70cbb9 | 1 | 2 |
| 23 | 0x70cbbb | 0x70cbf9 | 2 | 2 |
| 24 | 0x70cbfb | 0x70cc1e | 1 | 2 |
| 25 | 0x70cc20 | 0x70cc24 | 1 | 1 |
| 26 | 0x70cc28 | 0x70cc32 | 4 | 2 |
| 27 | 0x70cc38 | 0x70cc40 | 1 | 2 |
| 28 | 0x70cc42 | 0x70cc7c | 1 | 1 |
| 29 | 0x70cc81 | 0x70cc8a | 4 | 2 |
| 30 | 0x70cc90 | 0x70cc90 | 1 | 1 |
| 31 | 0x70cc95 | 0x70cc98 | 2 | 2 |
| 32 | 0x70cc9a | 0x70cc9a | 1 | 1 |
| 33 | 0x70cc9d | 0x70cca5 | 2 | 2 |
| 34 | 0x70cca7 | 0x70ccae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 2 |
| `fStack_8` | local | 5 |
| `fVar1` | local | 10 |
| `fVar2` | local | 3 |
| `fVar3` | local | 2 |
| `fVar4` | local | 1 |
| `iVar11` | local | 11 |
| `iVar12` | local | 3 |
| `iVar14` | local | 5 |
| `iVar15` | local | 3 |
| `pcVar10` | local | 9 |
| `puVar13` | local | 3 |
| `uVar16` | local | 7 |
| `uVar17` | local | 9 |
| `uVar18` | local | 8 |
| `uVar19` | local | 7 |
| `uVar20` | local | 7 |
| `uVar6` | local | 6 |
| `uVar7` | local | 5 |
| `uVar8` | local | 4 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x539f00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x539f00, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070c950["FUN_0070c950"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0070c950
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070c950 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070c950 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070c950 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070c950 -->|"call"| FUN_00821b40_callee
    thunk_FUN_00401efa_callee["thunk_FUN_00401efa"]
    FUN_0070c950 -->|"call"| thunk_FUN_00401efa_callee
    FUN_00539f00_callee["FUN_00539f00"]
    FUN_0070c950 -->|"call"| FUN_00539f00_callee
    FUN_00539f00_callee["FUN_00539f00"]
    FUN_0070c950 -->|"call"| FUN_00539f00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ca0a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ca1e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ca32` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70ca46` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x70ca6b` | No | Yes | FUN_00401efa |
| `FUN_00539f00` | `—` | `0x539f00` | `0x70cb87` | No | No |  |
| `FUN_00539f00` | `—` | `0x539f00` | `0x70cc7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c140` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
