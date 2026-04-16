# Function: `FUN_00403b03`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403b03` |
| **Signature** | `undefined FUN_00403b03(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x403b03\n0x403b08"]
    BB1["Block 1\n0x403b0a\n0x403b0f"]
    BB2["Block 2\n0x403b11\n0x403b16"]
    BB3["Block 3\n0x403b18\n0x403b42"]
    BB4["Block 4\n0x403b44\n0x403b47"]
    BB5["Block 5\n0x403b49\n0x403b4c"]
    BB6["Block 6\n0x403b4e\n0x403b51"]
    BB7["Block 7\n0x403b53\n0x403b65"]
    BB8["Block 8\n0x403b67\n0x403b79"]
    BB9["Block 9\n0x403b7c\n0x403b7c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403b03 | 0x403b08 | 0 | 2 |
| 1 | 0x403b0a | 0x403b0f | 1 | 2 |
| 2 | 0x403b11 | 0x403b16 | 1 | 2 |
| 3 | 0x403b18 | 0x403b42 | 1 | 2 |
| 4 | 0x403b44 | 0x403b47 | 1 | 2 |
| 5 | 0x403b49 | 0x403b4c | 1 | 2 |
| 6 | 0x403b4e | 0x403b51 | 1 | 2 |
| 7 | 0x403b53 | 0x403b65 | 3 | 1 |
| 8 | 0x403b67 | 0x403b79 | 2 | 1 |
| 9 | 0x403b7c | 0x403b7c | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_CX` | local | 1 |
| `in_CF` | local | 4 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `unaff_BH` | local | 1 |
| `unaff_BL` | local | 1 |
| `unaff_DI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403c88, 8) |
| call_arg | callee: (ram, 0x403c70, 8) |
| call_arg | callee: (ram, 0x403c14, 8) |
| call_arg | callee: (ram, 0x40374c, 8) |
| call_arg | callee: (ram, 0x403902, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00403b03["FUN_00403b03"]
    FUN_004033f5_caller["FUN_004033f5"]
    FUN_004033f5_caller --> FUN_00403b03
    thunk_FUN_01563648_callee["thunk_FUN_01563648"]
    FUN_00403b03 -->|"call"| thunk_FUN_01563648_callee
    thunk_FUN_01566e70_callee["thunk_FUN_01566e70"]
    FUN_00403b03 -->|"call"| thunk_FUN_01566e70_callee
    thunk_FUN_01566e94_callee["thunk_FUN_01566e94"]
    FUN_00403b03 -->|"call"| thunk_FUN_01566e94_callee
    thunk_FUN_0156c7ac_callee["thunk_FUN_0156c7ac"]
    FUN_00403b03 -->|"call"| thunk_FUN_0156c7ac_callee
    thunk_FUN_0156fca2_callee["thunk_FUN_0156fca2"]
    FUN_00403b03 -->|"call"| thunk_FUN_0156fca2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004033f5` | `—` | `0x4033f5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563648` | `—` | `0x403c88` | `0x403b03` | No | Yes | FUN_01563648 |
| `thunk_FUN_01566e70` | `—` | `0x403c70` | `0x403b0a` | No | Yes | FUN_01566e70 |
| `thunk_FUN_01566e94` | `—` | `0x403c14` | `0x403b11` | No | Yes | FUN_01566e94 |
| `thunk_FUN_0156c7ac` | `—` | `0x40374c` | `0x403b5b` | No | Yes | FUN_0156c7ac |
| `thunk_FUN_0156fca2` | `—` | `0x403902` | `0x403b6f` | No | Yes | FUN_0156fca2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4035df` | FUN_004033f5 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x403c88` | thunk_FUN_01563648 | FUN_00403b03 | — | UNCONDITIONAL_CALL | No | Yes |
