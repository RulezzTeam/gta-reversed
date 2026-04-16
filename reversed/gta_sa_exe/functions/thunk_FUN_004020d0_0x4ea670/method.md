# Function: `thunk_FUN_004020d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea670` |
| **Signature** | `undefined thunk_FUN_004020d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004020d0` @ `0x4020d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4020d0\n0x4ea670"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4020d0 | 0x4ea670 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4ea675, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004020d0["thunk_FUN_004020d0"]
    FUN_004eb180_caller["FUN_004eb180"]
    FUN_004eb180_caller --> thunk_FUN_004020d0
    FUN_004eac30_caller["FUN_004eac30"]
    FUN_004eac30_caller --> thunk_FUN_004020d0
    FUN_004ea930_caller["FUN_004ea930"]
    FUN_004ea930_caller --> thunk_FUN_004020d0
    FUN_004ea675_callee["FUN_004ea675"]
    thunk_FUN_004020d0 -->|"call"| FUN_004ea675_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb180` | `—` | `0x4eb180` |
| `FUN_004eac30` | `—` | `0x4eac30` |
| `FUN_004ea930` | `—` | `0x4ea930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004ea675` | `—` | `0x4ea675` | `0x4020d5` | No | No |  |

## Reference Graph

**Incoming:** 34 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ead80` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eafce` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb00f` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb04e` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb08c` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb0e5` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb106` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb116` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb12a` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb1dd` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb1ee` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb221` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb249` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb292` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb2a9` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb2d5` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb312` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb322` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb33a` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb282` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb375` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb385` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb399` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eb3b3` | FUN_004eb180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eab89` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eabb7` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eabcf` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eabeb` | FUN_004ea930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eae1a` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eae33` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eae6f` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eae9c` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eaeac` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4eaec4` | FUN_004eac30 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x4020d0` | FUN_004020d0 | thunk_FUN_004020d0 | — | UNCONDITIONAL_JUMP | No | Yes |
