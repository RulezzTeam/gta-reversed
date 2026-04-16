# Function: `FUN_012a49d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a49d0` |
| **Signature** | `undefined FUN_012a49d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x12a49d0\n0x12a49e3"]
    BB1["Block 1\n0x12a49ea\n0x12a49f0"]
    BB2["Block 2\n0x12a49f4\n0x12a4a1e"]
    BB3["Block 3\n0x12a4a5c\n0x12a4a62"]
    BB4["Block 4\n0x12a4a22\n0x12a4a2f"]
    BB5["Block 5\n0x12a4a5c\n0x12a4a62"]
    BB6["Block 6\n0x12a4a33\n0x12a4a39"]
    BB7["Block 7\n0x12a4a5c\n0x12a4a62"]
    BB8["Block 8\n0x12a4a3d\n0x12a4a5a"]
    BB9["Block 9\n0x12a4a5c\n0x12a4a62"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a49d0 | 0x12a49e3 | 0 | 1 |
| 1 | 0x12a49ea | 0x12a49f0 | 2 | 2 |
| 2 | 0x12a49f4 | 0x12a4a1e | 1 | 2 |
| 3 | 0x12a4a5c | 0x12a4a62 | 1 | 0 |
| 4 | 0x12a4a22 | 0x12a4a2f | 1 | 2 |
| 5 | 0x12a4a5c | 0x12a4a62 | 1 | 0 |
| 6 | 0x12a4a33 | 0x12a4a39 | 1 | 2 |
| 7 | 0x12a4a5c | 0x12a4a62 | 1 | 0 |
| 8 | 0x12a4a3d | 0x12a4a5a | 1 | 1 |
| 9 | 0x12a4a5c | 0x12a4a62 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 3 |
| `iStack_8` | local | 3 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | int |
| parameter | param_1 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a5610, 8) |
| call_arg | callee: (ram, 0x12a5590, 8) |
| call_arg | callee: (ram, 0x12a4a70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a49d0["FUN_012a49d0"]
    FUN_0113b040_caller["FUN_0113b040"]
    FUN_0113b040_caller --> FUN_012a49d0
    FUN_012a5610_callee["FUN_012a5610"]
    FUN_012a49d0 -->|"call"| FUN_012a5610_callee
    FUN_012a5590_callee["FUN_012a5590"]
    FUN_012a49d0 -->|"call"| FUN_012a5590_callee
    FUN_012a4a70_callee["FUN_012a4a70"]
    FUN_012a49d0 -->|"call"| FUN_012a4a70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113b040` | `—` | `0x113b040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a5610` | `—` | `0x12a5610` | `0x12a4a01` | No | No |  |
| `FUN_012a5590` | `—` | `0x12a5590` | `0x12a4a14` | No | No |  |
| `FUN_012a4a70` | `—` | `0x12a4a70` | `0x12a4a49` | No | No |  |

## Reference Graph

**Incoming:** 76 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113b112` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b19d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b228` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b2b3` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b33e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b3c9` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b454` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b4df` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b56a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b5f5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b680` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b70b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b796` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b821` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b8ac` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b937` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b9c2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ba4d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bad8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bb63` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bbee` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bc79` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bd04` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bd8f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113be1a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bea5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bf30` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bfbb` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c046` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c0d1` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c15c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c1e7` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c272` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c2fd` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c388` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c413` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c49e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c529` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c5b4` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c63f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c6ca` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c755` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c7e0` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c86b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c8f6` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c981` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ca0c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ca97` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cb22` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cbad` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cc38` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ccc3` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cd4e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cdd9` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ce64` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ceef` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cf7a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d005` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d090` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d11b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d1a6` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d231` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d2bc` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d347` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d3d2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d45d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d4e8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d573` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d5fe` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d689` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d714` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d79f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d82a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d8b5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d940` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d9cb` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
