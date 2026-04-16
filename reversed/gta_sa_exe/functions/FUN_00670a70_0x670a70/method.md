# Function: `FUN_00670a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x670a70` |
| **Signature** | `undefined FUN_00670a70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x670a70\n0x670a70"]
    BB1["Block 1\n0x670a70\n0x670a7f"]
    BB2["Block 2\n0x670a81\n0x670a87"]
    BB3["Block 3\n0x670a88\n0x670a93"]
    BB4["Block 4\n0x670a95\n0x670a95"]
    BB5["Block 5\n0x670a9e\n0x670a9e"]
    BB6["Block 6\n0x670aa0\n0x670aa8"]
    BB7["Block 7\n0x670aa9\n0x670aab"]
    BB8["Block 8\n0x670a9a\n0x670a9d"]
    BB9["Block 9\n0x670aad\n0x670abe"]
    BB10["Block 10\n0x670a9a\n0x670a9d"]
    BB11["Block 11\n0x670ace\n0x670ad2"]
    BB12["Block 12\n0x670ac5\n0x670acd"]
    BB13["Block 13\n0x670ad4\n0x670ad4"]
    BB14["Block 14\n0x670ad9\n0x670ae4"]
    BB15["Block 15\n0x670ac5\n0x670acd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"switch case"| BB15
    BB9 -->|"switch case"| BB11
    BB9 -->|"switch case"| BB13
    BB9 -->|"switch case"| BB14
    BB9 -->|"switch case"| BB10
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x670a70 | 0x670a70 | 0 | 1 |
| 1 | 0x670a70 | 0x670a7f | 2 | 2 |
| 2 | 0x670a81 | 0x670a87 | 1 | 0 |
| 3 | 0x670a88 | 0x670a93 | 1 | 2 |
| 4 | 0x670a95 | 0x670a95 | 1 | 1 |
| 5 | 0x670a9e | 0x670a9e | 1 | 2 |
| 6 | 0x670aa0 | 0x670aa8 | 1 | 0 |
| 7 | 0x670aa9 | 0x670aab | 1 | 2 |
| 8 | 0x670a9a | 0x670a9d | 1 | 0 |
| 9 | 0x670aad | 0x670abe | 1 | 5 |
| 10 | 0x670a9a | 0x670a9d | 2 | 0 |
| 11 | 0x670ace | 0x670ad2 | 1 | 2 |
| 12 | 0x670ac5 | 0x670acd | 1 | 0 |
| 13 | 0x670ad4 | 0x670ad4 | 2 | 1 |
| 14 | 0x670ad9 | 0x670ae4 | 2 | 1 |
| 15 | 0x670ac5 | 0x670acd | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar3` | local | 3 |
| `unaff_EBX` | local | 4 |
| `unaff_EDI` | local | 4 |
| `unaff_ESI` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x66d550, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00670a70["FUN_00670a70"]
    FUN_0066d550_callee["FUN_0066d550"]
    FUN_00670a70 -->|"call"| FUN_0066d550_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066d550` | `—` | `0x66d550` | `0x670ad4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x670ae4` | FUN_00670a70 | — | UNCONDITIONAL_JUMP | No | Yes |
| `0x670e01` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6711d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
