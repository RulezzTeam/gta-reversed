# Function: `FUN_004afa90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4afa90` |
| **Signature** | `undefined FUN_004afa90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4afa90\n0x4afaa0"]
    BB1["Block 1\n0x4afb2e\n0x4afb32"]
    BB2["Block 2\n0x4afaa6\n0x4afab8"]
    BB3["Block 3\n0x4afaba\n0x4afac4"]
    BB4["Block 4\n0x4afac6\n0x4afada"]
    BB5["Block 5\n0x4afadc\n0x4afafc"]
    BB6["Block 6\n0x4afafe\n0x4afb1f"]
    BB7["Block 7\n0x4afb21\n0x4afb25"]
    BB8["Block 8\n0x4afb2e\n0x4afb32"]
    BB9["Block 9\n0x4afb21\n0x4afb25"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4afa90 | 0x4afaa0 | 0 | 2 |
| 1 | 0x4afb2e | 0x4afb32 | 1 | 0 |
| 2 | 0x4afaa6 | 0x4afab8 | 1 | 2 |
| 3 | 0x4afaba | 0x4afac4 | 1 | 2 |
| 4 | 0x4afac6 | 0x4afada | 1 | 2 |
| 5 | 0x4afadc | 0x4afafc | 1 | 2 |
| 6 | 0x4afafe | 0x4afb1f | 1 | 2 |
| 7 | 0x4afb21 | 0x4afb25 | 1 | 0 |
| 8 | 0x4afb2e | 0x4afb32 | 2 | 0 |
| 9 | 0x4afb21 | 0x4afb25 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 2 |
| `iVar4` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4afa30, 8) |
| call_arg | callee: (ram, 0x4b8ca0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004afa90["FUN_004afa90"]
    FUN_004afa30_callee["FUN_004afa30"]
    FUN_004afa90 -->|"call"| FUN_004afa30_callee
    FUN_004b8ca0_callee["FUN_004b8ca0"]
    FUN_004afa90 -->|"call"| FUN_004b8ca0_callee
    None_callee[""]
    FUN_004afa90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004afa90 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004afa90 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004afa30` | `—` | `0x4afa30` | `0x4afa99` | No | No |  |
| `FUN_004b8ca0` | `—` | `0x4b8ca0` | `0x4afaaf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4afabe` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4afacb` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4afad4` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb24` | — | — | DATA | No | Yes |
