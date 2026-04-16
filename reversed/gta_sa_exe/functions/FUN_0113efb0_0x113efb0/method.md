# Function: `FUN_0113efb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113efb0` |
| **Signature** | `undefined FUN_0113efb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x113efb0\n0x113f001"]
    BB1["Block 1\n0x113f019\n0x113f019"]
    BB2["Block 2\n0x113f003\n0x113f017"]
    BB3["Block 3\n0x113f01b\n0x113f01e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113efb0 | 0x113f001 | 0 | 2 |
| 1 | 0x113f019 | 0x113f019 | 1 | 1 |
| 2 | 0x113f003 | 0x113f017 | 1 | 1 |
| 3 | 0x113f01b | 0x113f01e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `puVar2` | local | 2 |
| `puVar4` | local | 3 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x1242d90, 8) |
| call_arg | callee: (ram, 0x113f800, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12432d0, 8) |
| call_arg | callee: (ram, 0x113f140, 8) |
| call_arg | callee: (ram, 0x12431c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113efb0["FUN_0113efb0"]
    FUN_0113b040_caller["FUN_0113b040"]
    FUN_0113b040_caller --> FUN_0113efb0
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_0113efb0 -->|"call"| FUN_011696c0_callee
    FUN_01242d90_callee["FUN_01242d90"]
    FUN_0113efb0 -->|"call"| FUN_01242d90_callee
    FUN_0113f800_callee["FUN_0113f800"]
    FUN_0113efb0 -->|"call"| FUN_0113f800_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_0113efb0 -->|"call"| FUN_011696c0_callee
    const_iterator__operator___callee["const_iterator::operator!="]
    FUN_0113efb0 -->|"call"| const_iterator__operator___callee
    FUN_0113f140_callee["FUN_0113f140"]
    FUN_0113efb0 -->|"call"| FUN_0113f140_callee
    FUN_012431c0_callee["FUN_012431c0"]
    FUN_0113efb0 -->|"call"| FUN_012431c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113b040` | `—` | `0x113b040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x113efc4` | No | No |  |
| `FUN_01242d90` | `—` | `0x1242d90` | `0x113efd3` | No | No |  |
| `FUN_0113f800` | `—` | `0x113f800` | `0x113efdf` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x113efee` | No | No |  |
| `const_iterator::operator!=` | `const_iterator` | `0x12432d0` | `0x113eff7` | No | No |  |
| `FUN_0113f140` | `—` | `0x113f140` | `0x113f006` | No | No |  |
| `FUN_012431c0` | `—` | `0x12431c0` | `0x113f012` | No | No |  |

## Reference Graph

**Incoming:** 152 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113b098` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b105` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b124` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b190` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b1af` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b21b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b23a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b2a6` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b2c5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b331` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b350` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b3bc` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b3db` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b447` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b466` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b4d2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b4f1` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b55d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b57c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b5e8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b607` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b673` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b692` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b6fe` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b71d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b789` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b7a8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b814` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b833` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b89f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b8be` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b92a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b949` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b9b5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b9d4` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ba40` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ba5f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bacb` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113baea` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bb56` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bb75` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bbe1` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bc00` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bc6c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bc8b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bcf7` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bd16` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bd82` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bda1` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113be0d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113be2c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113be98` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113beb7` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bf23` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bf42` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bfae` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bfcd` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c039` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c058` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c0c4` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c0e3` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c14f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c16e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c1da` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c1f9` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c265` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c284` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c2f0` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c30f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c37b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c39a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c406` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c425` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c491` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c4b0` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c51c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c53b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c5a7` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c5c6` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c632` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c651` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c6bd` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c6dc` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c748` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c767` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c7d3` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c7f2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c85e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c87d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c8e9` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c908` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c974` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c993` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c9ff` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ca1e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ca8a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113caa9` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cb15` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cb34` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cba0` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cbbf` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cc2b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cc4a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ccd5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ccb6` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cd41` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cd60` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cdcc` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cdeb` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ce57` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ce76` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cee2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cf01` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cf6d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cf8c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cff8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d017` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d083` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d0a2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d10e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d12d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d199` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d1b8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d224` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d243` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d2af` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d2ce` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d33a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d359` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d3c5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d3e4` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d450` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d46f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d4db` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d4fa` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d566` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d585` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d5f1` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d610` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d67c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d69b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d707` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d726` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d792` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d7b1` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d81d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d83c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d8a8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d8c7` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d933` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d952` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d9be` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
