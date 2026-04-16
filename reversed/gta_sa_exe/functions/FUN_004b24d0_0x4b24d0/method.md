# Function: `FUN_004b24d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b24d0` |
| **Signature** | `undefined FUN_004b24d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4b24d0\n0x4b24e5"]
    BB1["Block 1\n0x4b24e7\n0x4b24f0"]
    BB2["Block 2\n0x4b24f2\n0x4b24f2"]
    BB3["Block 3\n0x4b24f4\n0x4b24fe"]
    BB4["Block 4\n0x4b2500\n0x4b2506"]
    BB5["Block 5\n0x4b2516\n0x4b251b"]
    BB6["Block 6\n0x4b2508\n0x4b250c"]
    BB7["Block 7\n0x4b250e\n0x4b2513"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB3
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b24d0 | 0x4b24e5 | 0 | 2 |
| 1 | 0x4b24e7 | 0x4b24f0 | 1 | 2 |
| 2 | 0x4b24f2 | 0x4b24f2 | 1 | 1 |
| 3 | 0x4b24f4 | 0x4b24fe | 2 | 2 |
| 4 | 0x4b2500 | 0x4b2506 | 1 | 2 |
| 5 | 0x4b2516 | 0x4b251b | 3 | 0 |
| 6 | 0x4b2508 | 0x4b250c | 2 | 2 |
| 7 | 0x4b250e | 0x4b2513 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5f69b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b24d0["FUN_004b24d0"]
    FUN_004b2530_caller["FUN_004b2530"]
    FUN_004b2530_caller --> FUN_004b24d0
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_004b24d0 -->|"call"| FUN_005f69a0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004b24d0 -->|"call"| FUN_005df8f0_callee
    FUN_005f69b0_callee["FUN_005f69b0"]
    FUN_004b24d0 -->|"call"| FUN_005f69b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b2530` | `—` | `0x4b2530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x4b24dc` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4b24e9` | No | No |  |
| `FUN_005f69b0` | `—` | `0x5f69b0` | `0x4b24f7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b818` | — | — | DATA | No | Yes |
| `0x86d138` | — | — | DATA | No | Yes |
| `0x4b2536` | FUN_004b2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
