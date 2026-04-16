# Function: `FUN_007201c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7201c0` |
| **Signature** | `undefined FUN_007201c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 67

```mermaid
flowchart TD
    BB0["Block 0\n0x7201c0\n0x7201d4"]
    BB1["Block 1\n0x7203f3\n0x7203fc"]
    BB2["Block 2\n0x720403\n0x720406"]
    BB3["Block 3\n0x720408\n0x720424"]
    BB4["Block 4\n0x720426\n0x720427"]
    BB5["Block 5\n0x72042d\n0x720438"]
    BB6["Block 6\n0x7201da\n0x7201e5"]
    BB7["Block 7\n0x7201e7\n0x720203"]
    BB8["Block 8\n0x720212\n0x720212"]
    BB9["Block 9\n0x720216\n0x72021a"]
    BB10["Block 10\n0x720220\n0x720235"]
    BB11["Block 11\n0x7202c1\n0x7202d5"]
    BB12["Block 12\n0x72023b\n0x720245"]
    BB13["Block 13\n0x72025c\n0x72027e"]
    BB14["Block 14\n0x720247\n0x72025a"]
    BB15["Block 15\n0x720286\n0x7202bf"]
    BB16["Block 16\n0x7202d8\n0x7202eb"]
    BB17["Block 17\n0x7202f1\n0x7202fe"]
    BB18["Block 18\n0x7202fe\n0x7202fe"]
    BB19["Block 19\n0x720304\n0x720307"]
    BB20["Block 20\n0x720309\n0x720330"]
    BB21["Block 21\n0x720332\n0x720333"]
    BB22["Block 22\n0x720339\n0x72034e"]
    BB23["Block 23\n0x7203d6\n0x7203e4"]
    BB24["Block 24\n0x720354\n0x72035a"]
    BB25["Block 25\n0x720371\n0x720393"]
    BB26["Block 26\n0x72035c\n0x72036f"]
    BB27["Block 27\n0x72039b\n0x7203d4"]
    BB28["Block 28\n0x7203e7\n0x7203eb"]
    BB29["Block 29\n0x72043a\n0x72043e"]
    BB30["Block 30\n0x720440\n0x720444"]
    BB31["Block 31\n0x720446\n0x72044e"]
    BB32["Block 32\n0x720454\n0x720456"]
    BB33["Block 33\n0x720458\n0x72046b"]
    BB34["Block 34\n0x72046d\n0x72047f"]
    BB35["Block 35\n0x720481\n0x720486"]
    BB36["Block 36\n0x720488\n0x72049b"]
    BB37["Block 37\n0x72049d\n0x72049d"]
    BB38["Block 38\n0x72049d\n0x72049d"]
    BB39["Block 39\n0x72049f\n0x7204aa"]
    BB40["Block 40\n0x7204b0\n0x7204b3"]
    BB41["Block 41\n0x7204b5\n0x7204b8"]
    BB42["Block 42\n0x7204ba\n0x7204bf"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB29
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB29
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB28
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB18
    BB29 -->|"branch false"| BB42
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB41
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB38
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB32
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7201c0 | 0x7201d4 | 0 | 2 |
| 1 | 0x7203f3 | 0x7203fc | 1 | 2 |
| 2 | 0x720403 | 0x720406 | 2 | 2 |
| 3 | 0x720408 | 0x720424 | 1 | 2 |
| 4 | 0x720426 | 0x720427 | 1 | 1 |
| 5 | 0x72042d | 0x720438 | 3 | 2 |
| 6 | 0x7201da | 0x7201e5 | 1 | 2 |
| 7 | 0x7201e7 | 0x720203 | 1 | 2 |
| 8 | 0x720212 | 0x720212 | 2 | 1 |
| 9 | 0x720216 | 0x72021a | 2 | 2 |
| 10 | 0x720220 | 0x720235 | 1 | 2 |
| 11 | 0x7202c1 | 0x7202d5 | 1 | 1 |
| 12 | 0x72023b | 0x720245 | 1 | 2 |
| 13 | 0x72025c | 0x72027e | 1 | 1 |
| 14 | 0x720247 | 0x72025a | 1 | 1 |
| 15 | 0x720286 | 0x7202bf | 2 | 1 |
| 16 | 0x7202d8 | 0x7202eb | 2 | 2 |
| 17 | 0x7202f1 | 0x7202fe | 3 | 1 |
| 18 | 0x7202fe | 0x7202fe | 2 | 2 |
| 19 | 0x720304 | 0x720307 | 1 | 2 |
| 20 | 0x720309 | 0x720330 | 1 | 2 |
| 21 | 0x720332 | 0x720333 | 1 | 1 |
| 22 | 0x720339 | 0x72034e | 3 | 2 |
| 23 | 0x7203d6 | 0x7203e4 | 1 | 1 |
| 24 | 0x720354 | 0x72035a | 1 | 2 |
| 25 | 0x720371 | 0x720393 | 1 | 1 |
| 26 | 0x72035c | 0x72036f | 1 | 1 |
| 27 | 0x72039b | 0x7203d4 | 2 | 1 |
| 28 | 0x7203e7 | 0x7203eb | 2 | 1 |
| 29 | 0x72043a | 0x72043e | 3 | 2 |
| 30 | 0x720440 | 0x720444 | 2 | 2 |
| 31 | 0x720446 | 0x72044e | 1 | 1 |
| 32 | 0x720454 | 0x720456 | 2 | 2 |
| 33 | 0x720458 | 0x72046b | 1 | 2 |
| 34 | 0x72046d | 0x72047f | 1 | 2 |
| 35 | 0x720481 | 0x720486 | 1 | 2 |
| 36 | 0x720488 | 0x72049b | 1 | 1 |
| 37 | 0x72049d | 0x72049d | 2 | 2 |
| 38 | 0x72049d | 0x72049d | 1 | 1 |
| 39 | 0x72049f | 0x7204aa | 2 | 1 |
| 40 | 0x7204b0 | 0x7204b3 | 4 | 2 |
| 41 | 0x7204b5 | 0x7204b8 | 2 | 2 |
| 42 | 0x7204ba | 0x7204bf | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 5 |
| `iStack_4` | local | 3 |
| `iVar11` | local | 5 |
| `iVar13` | local | 20 |
| `iVar7` | local | 12 |
| `puVar12` | local | 3 |
| `puVar14` | local | 3 |
| `puVar8` | local | 4 |
| `sVar3` | local | 1 |
| `sVar9` | local | 7 |
| `uVar1` | local | 1 |
| `uVar10` | local | 5 |
| `uVar4` | local | 6 |
| `uVar5` | local | 10 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x71f960, 8) |
| global_write | addr: (unique, 0x1000021e, 4) |
| global_write | addr: (unique, 0x10000234, 4) |
| call_arg | callee: (ram, 0x71e5d0, 8) |
| call_arg | callee: (ram, 0x71f960, 8) |
| global_write | addr: (unique, 0x10000252, 4) |
| global_write | addr: (unique, 0x1000026a, 4) |
| call_arg | callee: (ram, 0x71e5d0, 8) |
| call_arg | callee: (ram, 0x71e080, 8) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007201c0["FUN_007201c0"]
    FUN_005556e0_caller["FUN_005556e0"]
    FUN_005556e0_caller --> FUN_007201c0
    FUN_0071f960_callee["FUN_0071f960"]
    FUN_007201c0 -->|"call"| FUN_0071f960_callee
    FUN_0071e5d0_callee["FUN_0071e5d0"]
    FUN_007201c0 -->|"call"| FUN_0071e5d0_callee
    FUN_0071f960_callee["FUN_0071f960"]
    FUN_007201c0 -->|"call"| FUN_0071f960_callee
    FUN_0071e5d0_callee["FUN_0071e5d0"]
    FUN_007201c0 -->|"call"| FUN_0071e5d0_callee
    FUN_0071e080_callee["FUN_0071e080"]
    FUN_007201c0 -->|"call"| FUN_0071e080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005556e0` | `—` | `0x5556e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0071f960` | `—` | `0x71f960` | `0x72022e` | No | No |  |
| `FUN_0071e5d0` | `—` | `0x71e5d0` | `0x720323` | No | No |  |
| `FUN_0071f960` | `—` | `0x71f960` | `0x720347` | No | No |  |
| `FUN_0071e5d0` | `—` | `0x71e5d0` | `0x720417` | No | No |  |
| `FUN_0071e080` | `—` | `0x71e080` | `0x720475` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x555859` | FUN_005556e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
