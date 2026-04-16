# Function: `FUN_0082ac0e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82ac0e` |
| **Signature** | `undefined FUN_0082ac0e(void)` |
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
    BB0["Block 0\n0x82ac0e\n0x82ac1b"]
    BB1["Block 1\n0x82ac1d\n0x82ac21"]
    BB2["Block 2\n0x82ac23\n0x82ac2a"]
    BB3["Block 3\n0x82ac2c\n0x82ac2c"]
    BB4["Block 4\n0x82ac31\n0x82ac38"]
    BB5["Block 5\n0x82ac3a\n0x82ac43"]
    BB6["Block 6\n0x82ac45\n0x82ac51"]
    BB7["Block 7\n0x82ac4e\n0x82ac51"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82ac0e | 0x82ac1b | 0 | 2 |
| 1 | 0x82ac1d | 0x82ac21 | 1 | 2 |
| 2 | 0x82ac23 | 0x82ac2a | 1 | 2 |
| 3 | 0x82ac2c | 0x82ac2c | 1 | 1 |
| 4 | 0x82ac31 | 0x82ac38 | 4 | 2 |
| 5 | 0x82ac3a | 0x82ac43 | 1 | 2 |
| 6 | 0x82ac45 | 0x82ac51 | 1 | 0 |
| 7 | 0x82ac4e | 0x82ac51 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `LVar3` | local | 1 |
| `iVar2` | local | 1 |
| `pEVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | _EXCEPTION_POINTERS * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827a92, 8) |
| call_arg | callee: (ram, 0x832ecf, 8) |
| call_arg | callee: (ram, 0xc9ac74, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0082ac0e["FUN_0082ac0e"]
    terminate_callee["terminate"]
    FUN_0082ac0e -->|"call"| terminate_callee
    _ValidateExecute_callee["_ValidateExecute"]
    FUN_0082ac0e -->|"call"| _ValidateExecute_callee
    None_callee[""]
    FUN_0082ac0e --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `terminate` | `—` | `0x827a92` | `0x82ac2c` | No | No |  |
| `_ValidateExecute` | `—` | `0x832ecf` | `0x82ac3b` | No | No |  |
| `(ram, 0xc9ac74, 4)` | `—` | `(ram, 0xc9ac74, 4)` | `0x82ac46` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ac54` | — | — | DATA | No | Yes |
