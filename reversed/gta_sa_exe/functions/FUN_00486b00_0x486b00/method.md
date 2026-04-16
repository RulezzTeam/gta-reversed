# Function: `FUN_00486b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486b00` |
| **Signature** | `undefined FUN_00486b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x486b00\n0x486b0a"]
    BB1["Block 1\n0x486b0c\n0x486b0c"]
    BB2["Block 2\n0x486b13\n0x486b5d"]
    BB3["Block 3\n0x486b63\n0x486b6a"]
    BB4["Block 4\n0x486b6c\n0x486b6e"]
    BB5["Block 5\n0x486b73\n0x486b7b"]
    BB6["Block 6\n0x486b7d\n0x486b86"]
    BB7["Block 7\n0x486b88\n0x486b8e"]
    BB8["Block 8\n0x486b90\n0x486b90"]
    BB9["Block 9\n0x486b96\n0x486b9c"]
    BB10["Block 10\n0x486b9e\n0x486ba6"]
    BB11["Block 11\n0x486bb0\n0x486bb6"]
    BB12["Block 12\n0x486bbc\n0x486bbe"]
    BB13["Block 13\n0x486bc4\n0x486bd6"]
    BB14["Block 14\n0x486bdc\n0x486bf0"]
    BB15["Block 15\n0x486bf2\n0x486bf2"]
    BB16["Block 16\n0x486bf6\n0x486bfb"]
    BB17["Block 17\n0x486bfd\n0x486c0b"]
    BB18["Block 18\n0x486c10\n0x486c18"]
    BB19["Block 19\n0x486c1a\n0x486c28"]
    BB20["Block 20\n0x486c2d\n0x486c5f"]
    BB21["Block 21\n0x486c61\n0x486c6e"]
    BB22["Block 22\n0x486c71\n0x486c73"]
    BB23["Block 23\n0x486c79\n0x486c84"]
    BB24["Block 24\n0x486cb9\n0x486cc0"]
    BB25["Block 25\n0x486cc6\n0x486ccf"]
    BB26["Block 26\n0x486cd1\n0x486cdf"]
    BB27["Block 27\n0x486ce1\n0x486cee"]
    BB28["Block 28\n0x486cf0\n0x486cf1"]
    BB29["Block 29\n0x486cf6\n0x486cf6"]
    BB30["Block 30\n0x486cfc\n0x486d06"]
    BB31["Block 31\n0x486d08\n0x486d0e"]
    BB32["Block 32\n0x486d10\n0x486d15"]
    BB33["Block 33\n0x486d17\n0x486d25"]
    BB34["Block 34\n0x486d28\n0x486d35"]
    BB35["Block 35\n0x486d37\n0x486d4c"]
    BB36["Block 36\n0x486c86\n0x486c87"]
    BB37["Block 37\n0x486c8d\n0x486c96"]
    BB38["Block 38\n0x486c9c\n0x486ca5"]
    BB39["Block 39\n0x486cab\n0x486cb4"]
    BB40["Block 40\n0x486d52\n0x486d65"]
    BB41["Block 41\n0x486d6d\n0x486d72"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB41
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB5
    BB10 -->|"branch false"| BB41
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB40
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB40
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB40
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB40
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB36
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB40
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB40
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"fallthrough"| BB40
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486b00 | 0x486b0a | 0 | 2 |
| 1 | 0x486b0c | 0x486b0c | 1 | 1 |
| 2 | 0x486b13 | 0x486b5d | 2 | 2 |
| 3 | 0x486b63 | 0x486b6a | 1 | 2 |
| 4 | 0x486b6c | 0x486b6e | 1 | 1 |
| 5 | 0x486b73 | 0x486b7b | 2 | 2 |
| 6 | 0x486b7d | 0x486b86 | 1 | 2 |
| 7 | 0x486b88 | 0x486b8e | 1 | 2 |
| 8 | 0x486b90 | 0x486b90 | 1 | 1 |
| 9 | 0x486b96 | 0x486b9c | 4 | 2 |
| 10 | 0x486b9e | 0x486ba6 | 2 | 2 |
| 11 | 0x486bb0 | 0x486bb6 | 2 | 2 |
| 12 | 0x486bbc | 0x486bbe | 1 | 2 |
| 13 | 0x486bc4 | 0x486bd6 | 1 | 2 |
| 14 | 0x486bdc | 0x486bf0 | 1 | 2 |
| 15 | 0x486bf2 | 0x486bf2 | 1 | 1 |
| 16 | 0x486bf6 | 0x486bfb | 2 | 2 |
| 17 | 0x486bfd | 0x486c0b | 1 | 1 |
| 18 | 0x486c10 | 0x486c18 | 2 | 2 |
| 19 | 0x486c1a | 0x486c28 | 1 | 1 |
| 20 | 0x486c2d | 0x486c5f | 2 | 2 |
| 21 | 0x486c61 | 0x486c6e | 1 | 1 |
| 22 | 0x486c71 | 0x486c73 | 2 | 2 |
| 23 | 0x486c79 | 0x486c84 | 1 | 2 |
| 24 | 0x486cb9 | 0x486cc0 | 1 | 2 |
| 25 | 0x486cc6 | 0x486ccf | 1 | 2 |
| 26 | 0x486cd1 | 0x486cdf | 1 | 2 |
| 27 | 0x486ce1 | 0x486cee | 1 | 2 |
| 28 | 0x486cf0 | 0x486cf1 | 1 | 1 |
| 29 | 0x486cf6 | 0x486cf6 | 2 | 1 |
| 30 | 0x486cfc | 0x486d06 | 2 | 2 |
| 31 | 0x486d08 | 0x486d0e | 1 | 1 |
| 32 | 0x486d10 | 0x486d15 | 2 | 2 |
| 33 | 0x486d17 | 0x486d25 | 1 | 1 |
| 34 | 0x486d28 | 0x486d35 | 2 | 2 |
| 35 | 0x486d37 | 0x486d4c | 2 | 1 |
| 36 | 0x486c86 | 0x486c87 | 1 | 2 |
| 37 | 0x486c8d | 0x486c96 | 1 | 2 |
| 38 | 0x486c9c | 0x486ca5 | 1 | 2 |
| 39 | 0x486cab | 0x486cb4 | 1 | 1 |
| 40 | 0x486d52 | 0x486d65 | 11 | 2 |
| 41 | 0x486d6d | 0x486d72 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 1 |
| `cVar7` | local | 3 |
| `fStack_4c` | local | 32 |
| `iStack_44` | local | 32 |
| `iVar12` | local | 6 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar11` | local | 4 |
| `puVar1` | local | 2 |
| `uStack_48` | local | 33 |
| `uStack_50` | local | 31 |
| `uVar10` | local | 6 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar5` | local | 1 |
| `uVar8` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x568b80, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x4185c0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df100, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x6d1180, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6d1610, 8) |
| call_arg | callee: (ram, 0x610f20, 8) |
| call_arg | callee: (ram, 0x423ed0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00486b00["FUN_00486b00"]
    FUN_0043a0b6_caller["FUN_0043a0b6"]
    FUN_0043a0b6_caller --> FUN_00486b00
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_00486b00
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_00486b00
    FUN_004342a0_caller["FUN_004342a0"]
    FUN_004342a0_caller --> FUN_00486b00
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> FUN_00486b00
    FUN_0048b590_caller["FUN_0048b590"]
    FUN_0048b590_caller --> FUN_00486b00
    FUN_00464dcf_caller["FUN_00464dcf"]
    FUN_00464dcf_caller --> FUN_00486b00
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_00486b00
    FUN_00568b80_callee["FUN_00568b80"]
    FUN_00486b00 -->|"call"| FUN_00568b80_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00486b00 -->|"call"| FUN_00535300_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00486b00 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00486b00 -->|"call"| FUN_0054f1b0_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_00486b00 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_00486b00 -->|"call"| FUN_0054f1b0_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00486b00 -->|"call"| FUN_00535300_callee
    thunk_FUN_00401c9d_callee["thunk_FUN_00401c9d"]
    FUN_00486b00 -->|"call"| thunk_FUN_00401c9d_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00486b00 -->|"call"| FUN_00821b40_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00486b00 -->|"call"| FUN_005df8f0_callee
    FUN_005df100_callee["FUN_005df100"]
    FUN_00486b00 -->|"call"| FUN_005df100_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_00486b00 -->|"call"| FUN_00610f20_callee
    FUN_006d1180_callee["FUN_006d1180"]
    FUN_00486b00 -->|"call"| FUN_006d1180_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_00486b00 -->|"call"| FUN_00610f20_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00486b00 -->|"call"| FUN_00571a00_callee
    FUN_006d1610_callee["FUN_006d1610"]
    FUN_00486b00 -->|"call"| FUN_006d1610_callee
    FUN_00610f20_callee["FUN_00610f20"]
    FUN_00486b00 -->|"call"| FUN_00610f20_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043a0b6` | `—` | `0x43a0b6` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_004342a0` | `—` | `0x4342a0` |
| `FUN_00431f80` | `—` | `0x431f80` |
| `FUN_0048b590` | `—` | `0x48b590` |
| `FUN_00464dcf` | `—` | `0x464dcf` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00568b80` | `—` | `0x568b80` | `0x486b4e` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x486bc6` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x486bff` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x486c0b` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x486c1c` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x486c28` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x486c3d` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x486c46` | No | Yes | FUN_00401c9d |
| `FUN_00821b40` | `—` | `0x821b40` | `0x486c65` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x486c8f` | No | No |  |
| `FUN_005df100` | `—` | `0x5df100` | `0x486c9e` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x486cac` | No | No |  |
| `FUN_006d1180` | `—` | `0x6d1180` | `0x486cc8` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x486ce2` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x486cf1` | No | No |  |
| `FUN_006d1610` | `—` | `0x6d1610` | `0x486d1a` | No | No |  |
| `FUN_00610f20` | `—` | `0x610f20` | `0x486d20` | No | No |  |
| `thunk_FUN_01561040` | `—` | `0x423ed0` | `0x486d38` | No | Yes | FUN_01561040 |
| `FUN_00563280` | `—` | `0x563280` | `0x486d3e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x486d4c` | Yes | No |  |

## Reference Graph

**Incoming:** 22 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x434388` | FUN_004342a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4343da` | FUN_004342a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a421` | FUN_0043a0b6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4409d3` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48c98d` | FUN_0048b590 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x432048` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4321b4` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484f6b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f5e5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4669b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47d680` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x469872` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46770c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464e70` | FUN_00464dcf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464eb5` | FUN_00464dcf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473be6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x491de3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482f77` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4834bc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442649` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44276e` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4422a6` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa95778` | — | FUN_00486b00 | — | READ | Yes | Yes |
