# Function: `FUN_004027cd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4027cd` |
| **Signature** | `undefined FUN_004027cd(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4027cd\n0x4027d5"]
    BB1["Block 1\n0x4027d7\n0x4027e2"]
    BB2["Block 2\n0x4027ea\n0x4027f1"]
    BB3["Block 3\n0x4027f3\n0x4027ff"]
    BB4["Block 4\n0x402805\n0x402806"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4027cd | 0x4027d5 | 0 | 2 |
| 1 | 0x4027d7 | 0x4027e2 | 1 | 2 |
| 2 | 0x4027ea | 0x4027f1 | 2 | 2 |
| 3 | 0x4027f3 | 0x4027ff | 1 | 1 |
| 4 | 0x402805 | 0x402806 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_EDX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xc9e763, 4) |
| call_arg | callee: (ram, 0xc9e775, 4) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004027cd["FUN_004027cd"]
    FUN_01566e94_caller["FUN_01566e94"]
    FUN_01566e94_caller --> FUN_004027cd
    None_callee[""]
    FUN_004027cd --->|"indirect"| None_callee
    None_callee[""]
    FUN_004027cd --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01566e94` | `—` | `0x1566e94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0xc9e763, 4)` | `—` | `(ram, 0xc9e763, 4)` | `0x4027d9` | Yes | No |  |
| `(ram, 0xc9e775, 4)` | `—` | `(ram, 0xc9e775, 4)` | `0x4027f5` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1566ec9` | FUN_01566e94 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40252e` | FUN_004024c0 | — | DATA | No | Yes |
