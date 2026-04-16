# Function: `FUN_0082c0b9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82c0b9` |
| **Signature** | `undefined FUN_0082c0b9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x82c0b9\n0x82c0cb"]
    BB1["Block 1\n0x82c0cd\n0x82c0d0"]
    BB2["Block 2\n0x82c0d5\n0x82c0ea"]
    BB3["Block 3\n0x82c10a\n0x82c10c"]
    BB4["Block 4\n0x82c0ec\n0x82c104"]
    BB5["Block 5\n0x82c10e\n0x82c122"]
    BB6["Block 6\n0x82c128\n0x82c12e"]
    BB7["Block 7\n0x82c134\n0x82c147"]
    BB8["Block 8\n0x82c149\n0x82c149"]
    BB9["Block 9\n0x82c14b\n0x82c151"]
    BB10["Block 10\n0x82c153\n0x82c153"]
    BB11["Block 11\n0x82c158\n0x82c161"]
    BB12["Block 12\n0x82c163\n0x82c172"]
    BB13["Block 13\n0x82c18a\n0x82c18c"]
    BB14["Block 14\n0x82c174\n0x82c188"]
    BB15["Block 15\n0x82c18e\n0x82c197"]
    BB16["Block 16\n0x82c1a1\n0x82c1a5"]
    BB17["Block 17\n0x82c1a7\n0x82c1b0"]
    BB18["Block 18\n0x82c1b2\n0x82c1b8"]
    BB19["Block 19\n0x82c1ba\n0x82c1bd"]
    BB20["Block 20\n0x82c1bf\n0x82c1c8"]
    BB21["Block 21\n0x82c1ca\n0x82c201"]
    BB22["Block 22\n0x82c231\n0x82c2b6"]
    BB23["Block 23\n0x82c203\n0x82c203"]
    BB24["Block 24\n0x82c206\n0x82c20f"]
    BB25["Block 25\n0x82c211\n0x82c211"]
    BB26["Block 26\n0x82c213\n0x82c222"]
    BB27["Block 27\n0x82c293\n0x82c293"]
    BB28["Block 28\n0x82c224\n0x82c22a"]
    BB29["Block 29\n0x82c236\n0x82c23d"]
    BB30["Block 30\n0x82c22c\n0x82c22f"]
    BB31["Block 31\n0x82c240\n0x82c24c"]
    BB32["Block 32\n0x82c24e\n0x82c257"]
    BB33["Block 33\n0x82c28d\n0x82c291"]
    BB34["Block 34\n0x82c259\n0x82c263"]
    BB35["Block 35\n0x82c26b\n0x82c26e"]
    BB36["Block 36\n0x82c270\n0x82c270"]
    BB37["Block 37\n0x82c265\n0x82c269"]
    BB38["Block 38\n0x82c274\n0x82c286"]
    BB39["Block 39\n0x82c231\n0x82c2b6"]
    BB40["Block 40\n0x82c288\n0x82c28b"]
    BB41["Block 41\n0x82c297\n0x82c29b"]
    BB42["Block 42\n0x82c2a1\n0x82c2ad"]
    BB43["Block 43\n0x82c2b2\n0x82c2b6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB43
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"branch false"| BB25
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB25
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB13
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB39
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB17
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB41
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB41
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB26
    BB42 -->|"fallthrough"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82c0b9 | 0x82c0cb | 0 | 2 |
| 1 | 0x82c0cd | 0x82c0d0 | 1 | 1 |
| 2 | 0x82c0d5 | 0x82c0ea | 1 | 1 |
| 3 | 0x82c10a | 0x82c10c | 2 | 2 |
| 4 | 0x82c0ec | 0x82c104 | 1 | 1 |
| 5 | 0x82c10e | 0x82c122 | 1 | 2 |
| 6 | 0x82c128 | 0x82c12e | 1 | 2 |
| 7 | 0x82c134 | 0x82c147 | 1 | 2 |
| 8 | 0x82c149 | 0x82c149 | 1 | 1 |
| 9 | 0x82c14b | 0x82c151 | 2 | 2 |
| 10 | 0x82c153 | 0x82c153 | 1 | 1 |
| 11 | 0x82c158 | 0x82c161 | 2 | 2 |
| 12 | 0x82c163 | 0x82c172 | 1 | 1 |
| 13 | 0x82c18a | 0x82c18c | 2 | 2 |
| 14 | 0x82c174 | 0x82c188 | 1 | 1 |
| 15 | 0x82c18e | 0x82c197 | 1 | 2 |
| 16 | 0x82c1a1 | 0x82c1a5 | 3 | 2 |
| 17 | 0x82c1a7 | 0x82c1b0 | 2 | 2 |
| 18 | 0x82c1b2 | 0x82c1b8 | 1 | 2 |
| 19 | 0x82c1ba | 0x82c1bd | 1 | 2 |
| 20 | 0x82c1bf | 0x82c1c8 | 1 | 2 |
| 21 | 0x82c1ca | 0x82c201 | 2 | 2 |
| 22 | 0x82c231 | 0x82c2b6 | 1 | 0 |
| 23 | 0x82c203 | 0x82c203 | 1 | 1 |
| 24 | 0x82c206 | 0x82c20f | 4 | 2 |
| 25 | 0x82c211 | 0x82c211 | 4 | 1 |
| 26 | 0x82c213 | 0x82c222 | 2 | 2 |
| 27 | 0x82c293 | 0x82c293 | 1 | 1 |
| 28 | 0x82c224 | 0x82c22a | 1 | 2 |
| 29 | 0x82c236 | 0x82c23d | 1 | 1 |
| 30 | 0x82c22c | 0x82c22f | 1 | 1 |
| 31 | 0x82c240 | 0x82c24c | 2 | 2 |
| 32 | 0x82c24e | 0x82c257 | 1 | 2 |
| 33 | 0x82c28d | 0x82c291 | 2 | 1 |
| 34 | 0x82c259 | 0x82c263 | 1 | 2 |
| 35 | 0x82c26b | 0x82c26e | 1 | 2 |
| 36 | 0x82c270 | 0x82c270 | 1 | 1 |
| 37 | 0x82c265 | 0x82c269 | 1 | 1 |
| 38 | 0x82c274 | 0x82c286 | 3 | 2 |
| 39 | 0x82c231 | 0x82c2b6 | 1 | 0 |
| 40 | 0x82c288 | 0x82c28b | 1 | 1 |
| 41 | 0x82c297 | 0x82c29b | 3 | 2 |
| 42 | 0x82c2a1 | 0x82c2ad | 1 | 1 |
| 43 | 0x82c2b2 | 0x82c2b6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `DVar6` | local | 5 |
| `UVar11` | local | 3 |
| `UVar12` | local | 4 |
| `_Stack_44` | local | 3 |
| `hFile` | local | 1 |
| `iVar7` | local | 4 |
| `iVar8` | local | 1 |
| `pUVar10` | local | 3 |
| `pbStack_48` | local | 3 |
| `piVar1` | local | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 7 |
| `puVar5` | local | 3 |
| `uVar4` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (unique, 0x1000019d, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8581f0, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x100001cd, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8581b4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x100001fd, 4) |
| call_arg | callee: (ram, 0x833ba6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000219, 4) |
| call_arg | callee: (ram, 0x8581b8, 8) |
| call_arg | callee: (ram, 0x8581b4, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000235, 4) |
| global_write | addr: (unique, 0x1000022d, 4) |
| call_arg | callee: (ram, 0x833ba6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000221, 4) |
| global_write | addr: (unique, 0x10000215, 4) |
| call_arg | callee: (ram, 0x8581bc, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082c0b9["FUN_0082c0b9"]
    entry_caller["entry"]
    entry_caller --> FUN_0082c0b9
    _malloc_callee["_malloc"]
    FUN_0082c0b9 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_0082c0b9 -->|"call"| None_callee
    _malloc_callee["_malloc"]
    FUN_0082c0b9 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_0082c0b9 -->|"call"| None_callee
    ___crtInitCritSecAndSpinCount_callee["___crtInitCritSecAndSpinCount"]
    FUN_0082c0b9 -->|"call"| ___crtInitCritSecAndSpinCount_callee
    None_callee[""]
    FUN_0082c0b9 -->|"call"| None_callee
    None_callee[""]
    FUN_0082c0b9 -->|"call"| None_callee
    ___crtInitCritSecAndSpinCount_callee["___crtInitCritSecAndSpinCount"]
    FUN_0082c0b9 -->|"call"| ___crtInitCritSecAndSpinCount_callee
    None_callee[""]
    FUN_0082c0b9 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x82c0c3` | No | No |  |
| `0x8581f0` | `—` | `0x8581f0` | `0x82c116` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x82c159` | No | No |  |
| `0x8581b4` | `—` | `0x8581b4` | `0x82c1c0` | No | No |  |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` | `0x82c1f8` | No | No |  |
| `0x8581b8` | `—` | `0x8581b8` | `0x82c241` | No | No |  |
| `0x8581b4` | `—` | `0x8581b4` | `0x82c24f` | No | No |  |
| `___crtInitCritSecAndSpinCount` | `—` | `0x833ba6` | `0x82c27d` | No | No |  |
| `0x8581bc` | `—` | `0x8581bc` | `0x82c2a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x824664` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
