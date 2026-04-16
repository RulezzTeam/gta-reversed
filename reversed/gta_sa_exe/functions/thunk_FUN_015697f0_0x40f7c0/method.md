# Function: `thunk_FUN_015697f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40f7c0` |
| **Signature** | `undefined thunk_FUN_015697f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015697f0` @ `0x15697f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x40f7c0\n0x156981c"]
    BB1["Block 1\n0x156981e\n0x156981e"]
    BB2["Block 2\n0x1569820\n0x1569825"]
    BB3["Block 3\n0x1569827\n0x156982b"]
    BB4["Block 4\n0x1569830\n0x1569835"]
    BB5["Block 5\n0x156981e\n0x156981e"]
    BB0 -->|"fallthrough"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB5 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40f7c0 | 0x156981c | 0 | 1 |
| 1 | 0x156981e | 0x156981e | 2 | 2 |
| 2 | 0x1569820 | 0x1569825 | 1 | 2 |
| 3 | 0x1569827 | 0x156982b | 1 | 1 |
| 4 | 0x1569830 | 0x1569835 | 2 | 0 |
| 5 | 0x156981e | 0x156981e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x40f120, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015697f0["thunk_FUN_015697f0"]
    FUN_006df3d9_caller["FUN_006df3d9"]
    FUN_006df3d9_caller --> thunk_FUN_015697f0
    thunk_FUN_01562c90_callee["thunk_FUN_01562c90"]
    thunk_FUN_015697f0 -->|"call"| thunk_FUN_01562c90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006df3d9` | `—` | `0x6df3d9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01562c90` | `—` | `0x40f120` | `0x156982b` | No | Yes | FUN_01562c90 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6df462` | FUN_006df3d9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15697f0` | FUN_015697f0 | thunk_FUN_015697f0 | — | UNCONDITIONAL_JUMP | No | Yes |
