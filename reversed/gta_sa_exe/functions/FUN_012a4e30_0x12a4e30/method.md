# Function: `FUN_012a4e30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a4e30` |
| **Signature** | `undefined FUN_012a4e30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x12a4e30\n0x12a4e40"]
    BB1["Block 1\n0x12a4e42\n0x12a4e4d"]
    BB2["Block 2\n0x12a4e50\n0x12a4e66"]
    BB3["Block 3\n0x12a4e68\n0x12a4e7e"]
    BB4["Block 4\n0x12a4e80\n0x12a4e83"]
    BB5["Block 5\n0x12a4e86\n0x12a4e8c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a4e30 | 0x12a4e40 | 0 | 2 |
| 1 | 0x12a4e42 | 0x12a4e4d | 1 | 1 |
| 2 | 0x12a4e50 | 0x12a4e66 | 2 | 2 |
| 3 | 0x12a4e68 | 0x12a4e7e | 1 | 2 |
| 4 | 0x12a4e80 | 0x12a4e83 | 1 | 1 |
| 5 | 0x12a4e86 | 0x12a4e8c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a4d40, 8) |
| call_arg | callee: (ram, 0x12a5190, 8) |
| call_arg | callee: (ram, 0x12a5410, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a4e30["FUN_012a4e30"]
    FUN_0113b040_caller["FUN_0113b040"]
    FUN_0113b040_caller --> FUN_012a4e30
    FUN_012a4d40_callee["FUN_012a4d40"]
    FUN_012a4e30 -->|"call"| FUN_012a4d40_callee
    FUN_012a5190_callee["FUN_012a5190"]
    FUN_012a4e30 -->|"call"| FUN_012a5190_callee
    FUN_012a5410_callee["FUN_012a5410"]
    FUN_012a4e30 -->|"call"| FUN_012a5410_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113b040` | `—` | `0x113b040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a4d40` | `—` | `0x12a4d40` | `0x12a4e48` | No | No |  |
| `FUN_012a5190` | `—` | `0x12a5190` | `0x12a4e5a` | No | No |  |
| `FUN_012a5410` | `—` | `0x12a5410` | `0x12a4e72` | No | No |  |

## Reference Graph

**Incoming:** 76 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113b0d9` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b164` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b1ef` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b27a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b305` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b390` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b41b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b4a6` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b531` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b5bc` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b647` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b6d2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b75d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b7e8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b873` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b8fe` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113b989` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ba14` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ba9f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bb2a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bbb5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bc40` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bccb` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bd56` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bde1` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113be6c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bef7` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113bf82` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c00d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c098` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c123` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c1ae` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c239` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c2c4` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c34f` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c3da` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c465` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c4f0` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c57b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c606` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c691` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c71c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c7a7` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c832` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c8bd` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c948` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113c9d3` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ca5e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cae9` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cb74` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cbff` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cc8a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cd15` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cda0` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ce2b` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ceb6` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cf41` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113cfcc` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d057` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d0e2` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d16d` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d1f8` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d283` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d30e` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d399` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d424` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d4af` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d53a` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d5c5` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d650` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d6db` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d766` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d7f1` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d87c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d907` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113d992` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
