# Function: `FUN_011e0860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11e0860` |
| **Signature** | `undefined FUN_011e0860(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x11e0860\n0x11e0860"]
    BB1["Block 1\n0x11e0866\n0x11e08fa"]
    BB2["Block 2\n0x11e08fc\n0x11e0982"]
    BB3["Block 3\n0x11e0985\n0x11e0998"]
    BB4["Block 4\n0x11e099a\n0x11e0a00"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11e0860 | 0x11e0860 | 0 | 2 |
| 1 | 0x11e0866 | 0x11e08fa | 1 | 0 |
| 2 | 0x11e08fc | 0x11e0982 | 1 | 1 |
| 3 | 0x11e0985 | 0x11e0998 | 2 | 2 |
| 4 | 0x11e099a | 0x11e0a00 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_GS_OFFSET` | local | 3 |
| `in_PF` | local | 1 |
| `in_SS` | local | 1 |
| `puVar2` | local | 1 |
| `sVar1` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x176e61e8, 8) |
| call_arg | callee: (ram, 0xeda16200, 8) |
| global_write | addr: (unique, 0x10000475, 4) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| call_arg | callee: (ram, 0xe3bd50, 8) |
| global_write | addr: (unique, 0x100000f0, 4) |
| global_write | addr: (register, 0x10, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011e0860["FUN_011e0860"]
    FUN_011e7879_caller["FUN_011e7879"]
    FUN_011e7879_caller --> FUN_011e0860
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_011e0860 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_011e0860 -->|"call"| FUN_00e3bd50_callee
    None_callee[""]
    FUN_011e0860 -->|"call"| None_callee
    None_callee[""]
    FUN_011e0860 -->|"call"| None_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_011e0860 -->|"call"| FUN_00e3bd50_callee
    FUN_00e3bd50_callee["FUN_00e3bd50"]
    FUN_011e0860 -->|"call"| FUN_00e3bd50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011e7879` | `—` | `0x11e7879` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x11e08aa` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x11e08e2` | No | No |  |
| `0x176e61e8` | `—` | `0x176e61e8` | `0x11e0946` | No | No |  |
| `0xeda16200` | `—` | `0xeda16200` | `0x11e095e` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x11e09b0` | No | No |  |
| `FUN_00e3bd50` | `—` | `0xe3bd50` | `0x11e09e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11e788b` | FUN_011e7879 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x11e08fc` | FUN_011e0860 | FUN_011e0860 | — | CONDITIONAL_JUMP | No | Yes |
