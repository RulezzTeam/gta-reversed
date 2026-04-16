# Function: `FUN_005cbc00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cbc00` |
| **Signature** | `undefined FUN_005cbc00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5cbc00\n0x5cbc09"]
    BB1["Block 1\n0x5cbc0f\n0x5cbc12"]
    BB2["Block 2\n0x5cbc18\n0x5cbc1b"]
    BB3["Block 3\n0x5cbc21\n0x5cbc25"]
    BB4["Block 4\n0x5cbc2b\n0x5cbc2e"]
    BB5["Block 5\n0x5cbc34\n0x5cbc39"]
    BB6["Block 6\n0x5cbd71\n0x5cbd74"]
    BB7["Block 7\n0x5cbd7a\n0x5cbd7d"]
    BB8["Block 8\n0x5cbd83\n0x5cbd86"]
    BB9["Block 9\n0x5cbd8c\n0x5cbd93"]
    BB10["Block 10\n0x5cbd99\n0x5cbd9c"]
    BB11["Block 11\n0x5cbda2\n0x5cbda7"]
    BB12["Block 12\n0x5cbe30\n0x5cbe46"]
    BB13["Block 13\n0x5cbdad\n0x5cbdb4"]
    BB14["Block 14\n0x5cbe15\n0x5cbe2f"]
    BB15["Block 15\n0x5cbdb6\n0x5cbdb7"]
    BB16["Block 16\n0x5cbdfa\n0x5cbe14"]
    BB17["Block 17\n0x5cbdb9\n0x5cbdbf"]
    BB18["Block 18\n0x5cbde2\n0x5cbdf9"]
    BB19["Block 19\n0x5cbdc1\n0x5cbde1"]
    BB20["Block 20\n0x5cbc3f\n0x5cbc95"]
    BB21["Block 21\n0x5cbc97\n0x5cbcc0"]
    BB22["Block 22\n0x5cbcc3\n0x5cbd15"]
    BB23["Block 23\n0x5cbd17\n0x5cbd3a"]
    BB24["Block 24\n0x5cbd3d\n0x5cbd50"]
    BB25["Block 25\n0x5cbe49\n0x5cbe4a"]
    BB26["Block 26\n0x5cbd56\n0x5cbd70"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB25
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cbc00 | 0x5cbc09 | 0 | 2 |
| 1 | 0x5cbc0f | 0x5cbc12 | 1 | 2 |
| 2 | 0x5cbc18 | 0x5cbc1b | 1 | 2 |
| 3 | 0x5cbc21 | 0x5cbc25 | 1 | 2 |
| 4 | 0x5cbc2b | 0x5cbc2e | 1 | 2 |
| 5 | 0x5cbc34 | 0x5cbc39 | 1 | 2 |
| 6 | 0x5cbd71 | 0x5cbd74 | 6 | 2 |
| 7 | 0x5cbd7a | 0x5cbd7d | 1 | 2 |
| 8 | 0x5cbd83 | 0x5cbd86 | 1 | 2 |
| 9 | 0x5cbd8c | 0x5cbd93 | 1 | 2 |
| 10 | 0x5cbd99 | 0x5cbd9c | 1 | 2 |
| 11 | 0x5cbda2 | 0x5cbda7 | 1 | 2 |
| 12 | 0x5cbe30 | 0x5cbe46 | 6 | 1 |
| 13 | 0x5cbdad | 0x5cbdb4 | 1 | 2 |
| 14 | 0x5cbe15 | 0x5cbe2f | 1 | 0 |
| 15 | 0x5cbdb6 | 0x5cbdb7 | 1 | 2 |
| 16 | 0x5cbdfa | 0x5cbe14 | 1 | 0 |
| 17 | 0x5cbdb9 | 0x5cbdbf | 1 | 2 |
| 18 | 0x5cbde2 | 0x5cbdf9 | 1 | 0 |
| 19 | 0x5cbdc1 | 0x5cbde1 | 1 | 0 |
| 20 | 0x5cbc3f | 0x5cbc95 | 1 | 2 |
| 21 | 0x5cbc97 | 0x5cbcc0 | 1 | 1 |
| 22 | 0x5cbcc3 | 0x5cbd15 | 2 | 2 |
| 23 | 0x5cbd17 | 0x5cbd3a | 1 | 1 |
| 24 | 0x5cbd3d | 0x5cbd50 | 2 | 2 |
| 25 | 0x5cbe49 | 0x5cbe4a | 2 | 0 |
| 26 | 0x5cbd56 | 0x5cbd70 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000126, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x1000014c, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cbc00["FUN_005cbc00"]
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cbc00 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbcbd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbd07` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbd37` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbd69` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbdda` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbdf2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbe0d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbe28` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbe43` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc017` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
