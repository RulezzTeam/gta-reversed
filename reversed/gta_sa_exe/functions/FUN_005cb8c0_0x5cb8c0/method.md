# Function: `FUN_005cb8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cb8c0` |
| **Signature** | `undefined FUN_005cb8c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x5cb8c0\n0x5cb8d4"]
    BB1["Block 1\n0x5cb8d6\n0x5cb8df"]
    BB2["Block 2\n0x5cbb0e\n0x5cbb16"]
    BB3["Block 3\n0x5cb8e5\n0x5cb8e7"]
    BB4["Block 4\n0x5cb8ea\n0x5cb8f6"]
    BB5["Block 5\n0x5cb8f8\n0x5cb901"]
    BB6["Block 6\n0x5cbb0e\n0x5cbb16"]
    BB7["Block 7\n0x5cb907\n0x5cb90c"]
    BB8["Block 8\n0x5cb910\n0x5cb920"]
    BB9["Block 9\n0x5cb920\n0x5cb920"]
    BB10["Block 10\n0x5cbaed\n0x5cbaed"]
    BB11["Block 11\n0x5cbaef\n0x5cbafd"]
    BB12["Block 12\n0x5cbb00\n0x5cbb0d"]
    BB13["Block 13\n0x5cb926\n0x5cb928"]
    BB14["Block 14\n0x5cb92a\n0x5cb933"]
    BB15["Block 15\n0x5cbb0e\n0x5cbb16"]
    BB16["Block 16\n0x5cb939\n0x5cb93b"]
    BB17["Block 17\n0x5cb93e\n0x5cb970"]
    BB18["Block 18\n0x5cb972\n0x5cb985"]
    BB19["Block 19\n0x5cb988\n0x5cb991"]
    BB20["Block 20\n0x5cb993\n0x5cb99c"]
    BB21["Block 21\n0x5cb9a3\n0x5cb9b3"]
    BB22["Block 22\n0x5cb9b7\n0x5cb9bd"]
    BB23["Block 23\n0x5cba0c\n0x5cba0e"]
    BB24["Block 24\n0x5cba10\n0x5cba1d"]
    BB25["Block 25\n0x5cbb0e\n0x5cbb16"]
    BB26["Block 26\n0x5cba23\n0x5cba26"]
    BB27["Block 27\n0x5cba29\n0x5cba29"]
    BB28["Block 28\n0x5cb9bf\n0x5cb9c5"]
    BB29["Block 29\n0x5cb9c7\n0x5cb9d0"]
    BB30["Block 30\n0x5cbb0e\n0x5cbb16"]
    BB31["Block 31\n0x5cb9d6\n0x5cb9d8"]
    BB32["Block 32\n0x5cb9db\n0x5cb9e7"]
    BB33["Block 33\n0x5cb9e9\n0x5cb9f2"]
    BB34["Block 34\n0x5cbb0e\n0x5cbb16"]
    BB35["Block 35\n0x5cb9f8\n0x5cb9fa"]
    BB36["Block 36\n0x5cb9fd\n0x5cba0a"]
    BB37["Block 37\n0x5cba2c\n0x5cba49"]
    BB38["Block 38\n0x5cba4f\n0x5cba55"]
    BB39["Block 39\n0x5cba57\n0x5cba5a"]
    BB40["Block 40\n0x5cba62\n0x5cbabd"]
    BB41["Block 41\n0x5cbabf\n0x5cbad0"]
    BB42["Block 42\n0x5cbad2\n0x5cbad7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB34
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB34
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB34
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB34
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB37
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB34
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB22
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB9
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cb8c0 | 0x5cb8d4 | 0 | 2 |
| 1 | 0x5cb8d6 | 0x5cb8df | 1 | 2 |
| 2 | 0x5cbb0e | 0x5cbb16 | 1 | 0 |
| 3 | 0x5cb8e5 | 0x5cb8e7 | 1 | 1 |
| 4 | 0x5cb8ea | 0x5cb8f6 | 2 | 2 |
| 5 | 0x5cb8f8 | 0x5cb901 | 1 | 2 |
| 6 | 0x5cbb0e | 0x5cbb16 | 1 | 0 |
| 7 | 0x5cb907 | 0x5cb90c | 1 | 1 |
| 8 | 0x5cb910 | 0x5cb920 | 2 | 1 |
| 9 | 0x5cb920 | 0x5cb920 | 3 | 2 |
| 10 | 0x5cbaed | 0x5cbaed | 1 | 2 |
| 11 | 0x5cbaef | 0x5cbafd | 1 | 1 |
| 12 | 0x5cbb00 | 0x5cbb0d | 2 | 0 |
| 13 | 0x5cb926 | 0x5cb928 | 1 | 2 |
| 14 | 0x5cb92a | 0x5cb933 | 1 | 2 |
| 15 | 0x5cbb0e | 0x5cbb16 | 1 | 0 |
| 16 | 0x5cb939 | 0x5cb93b | 1 | 1 |
| 17 | 0x5cb93e | 0x5cb970 | 2 | 2 |
| 18 | 0x5cb972 | 0x5cb985 | 1 | 1 |
| 19 | 0x5cb988 | 0x5cb991 | 2 | 2 |
| 20 | 0x5cb993 | 0x5cb99c | 1 | 1 |
| 21 | 0x5cb9a3 | 0x5cb9b3 | 2 | 1 |
| 22 | 0x5cb9b7 | 0x5cb9bd | 2 | 2 |
| 23 | 0x5cba0c | 0x5cba0e | 1 | 2 |
| 24 | 0x5cba10 | 0x5cba1d | 1 | 2 |
| 25 | 0x5cbb0e | 0x5cbb16 | 1 | 0 |
| 26 | 0x5cba23 | 0x5cba26 | 1 | 1 |
| 27 | 0x5cba29 | 0x5cba29 | 2 | 1 |
| 28 | 0x5cb9bf | 0x5cb9c5 | 1 | 2 |
| 29 | 0x5cb9c7 | 0x5cb9d0 | 1 | 2 |
| 30 | 0x5cbb0e | 0x5cbb16 | 1 | 0 |
| 31 | 0x5cb9d6 | 0x5cb9d8 | 1 | 1 |
| 32 | 0x5cb9db | 0x5cb9e7 | 2 | 2 |
| 33 | 0x5cb9e9 | 0x5cb9f2 | 1 | 2 |
| 34 | 0x5cbb0e | 0x5cbb16 | 1 | 0 |
| 35 | 0x5cb9f8 | 0x5cb9fa | 1 | 1 |
| 36 | 0x5cb9fd | 0x5cba0a | 2 | 1 |
| 37 | 0x5cba2c | 0x5cba49 | 2 | 2 |
| 38 | 0x5cba4f | 0x5cba55 | 1 | 2 |
| 39 | 0x5cba57 | 0x5cba5a | 1 | 1 |
| 40 | 0x5cba62 | 0x5cbabd | 2 | 2 |
| 41 | 0x5cbabf | 0x5cbad0 | 2 | 2 |
| 42 | 0x5cbad2 | 0x5cbad7 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 2 |
| `cVar6` | local | 6 |
| `iVar12` | local | 21 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 7 |
| `pbVar11` | local | 15 |
| `piStack_c` | local | 6 |
| `puVar10` | local | 6 |
| `puVar14` | local | 3 |
| `puVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar13` | local | 1 |
| `uVar9` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5c6bb0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005cb8c0["FUN_005cb8c0"]
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    FUN_005c6bb0_callee["FUN_005c6bb0"]
    FUN_005cb8c0 -->|"call"| FUN_005c6bb0_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005cb8c0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb8d7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb8f9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb92b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb967` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb983` | Yes | No |  |
| `FUN_005c6bb0` | `—` | `0x5c6bb0` | `0x5cb994` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb9c8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cb9ea` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cba15` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbaab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5cbafb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc39f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
