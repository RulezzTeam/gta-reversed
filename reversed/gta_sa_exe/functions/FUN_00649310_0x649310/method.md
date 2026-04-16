# Function: `FUN_00649310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x649310` |
| **Signature** | `undefined FUN_00649310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x649310\n0x64933a"]
    BB1["Block 1\n0x649377\n0x64938d"]
    BB2["Block 2\n0x64938f\n0x6493af"]
    BB3["Block 3\n0x64933c\n0x649352"]
    BB4["Block 4\n0x6493b2\n0x6493c2"]
    BB5["Block 5\n0x649354\n0x649374"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x649310 | 0x64933a | 0 | 2 |
| 1 | 0x649377 | 0x64938d | 1 | 2 |
| 2 | 0x64938f | 0x6493af | 1 | 0 |
| 3 | 0x64933c | 0x649352 | 1 | 2 |
| 4 | 0x6493b2 | 0x6493c2 | 2 | 0 |
| 5 | 0x649354 | 0x649374 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 7 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00649310["FUN_00649310"]
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00649310 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00649310 -->|"call"| FUN_0061a8b0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00649310 -->|"call"| FUN_0061a5a0_callee
    FUN_0061a8b0_callee["FUN_0061a8b0"]
    FUN_00649310 -->|"call"| FUN_0061a8b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64933c` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x649361` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x649377` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x64939c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f068` | — | — | DATA | No | Yes |
