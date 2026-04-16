# Function: `thunk_FUN_0156d5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x420e30` |
| **Signature** | `undefined thunk_FUN_0156d5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d5d0` @ `0x156d5d0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x420e30\n0x156d5d5"]
    BB1["Block 1\n0x156d608\n0x156d60a"]
    BB2["Block 2\n0x156d5d7\n0x156d5dc"]
    BB3["Block 3\n0x156d5de\n0x156d5f3"]
    BB4["Block 4\n0x156d5f7\n0x156d607"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x420e30 | 0x156d5d5 | 0 | 2 |
| 1 | 0x156d608 | 0x156d60a | 1 | 0 |
| 2 | 0x156d5d7 | 0x156d5dc | 1 | 2 |
| 3 | 0x156d5de | 0x156d5f3 | 1 | 1 |
| 4 | 0x156d5f7 | 0x156d607 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156d5d0["thunk_FUN_0156d5d0"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> thunk_FUN_0156d5d0
    FUN_0061bcb0_caller["FUN_0061bcb0"]
    FUN_0061bcb0_caller --> thunk_FUN_0156d5d0
    FUN_00692e80_caller["FUN_00692e80"]
    FUN_00692e80_caller --> thunk_FUN_0156d5d0
    FUN_0065c1e0_caller["FUN_0065c1e0"]
    FUN_0065c1e0_caller --> thunk_FUN_0156d5d0
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> thunk_FUN_0156d5d0
    FUN_0061bf20_caller["FUN_0061bf20"]
    FUN_0061bf20_caller --> thunk_FUN_0156d5d0
    FUN_00644470_caller["FUN_00644470"]
    FUN_00644470_caller --> thunk_FUN_0156d5d0
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> thunk_FUN_0156d5d0
    FUN_00654370_caller["FUN_00654370"]
    FUN_00654370_caller --> thunk_FUN_0156d5d0
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> thunk_FUN_0156d5d0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_0061bcb0` | `—` | `0x61bcb0` |
| `FUN_00692e80` | `—` | `0x692e80` |
| `FUN_0065c1e0` | `—` | `0x65c1e0` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0061bf20` | `—` | `0x61bf20` |
| `FUN_00644470` | `—` | `0x644470` |
| `FUN_00644b0d` | `—` | `0x644b0d` |
| `FUN_00654370` | `—` | `0x654370` |
| `FUN_00626260` | `—` | `0x626260` |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46fc12` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496b72` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61bcf0` | FUN_0061bcb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64460f` | FUN_00644470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x644c11` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6543ef` | FUN_00654370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c2d2` | FUN_0065c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61c046` | FUN_0061bf20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692f6a` | FUN_00692e80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626640` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626976` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x634e26` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662ee7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6649db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67236c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67246b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x674dc2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677001` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6775a3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677bfc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x677c53` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x683577` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ffe1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690026` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69800a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x639b14` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d5d0` | FUN_0156d5d0 | thunk_FUN_0156d5d0 | — | UNCONDITIONAL_JUMP | No | Yes |
