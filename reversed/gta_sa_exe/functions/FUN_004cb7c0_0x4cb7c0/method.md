# Function: `FUN_004cb7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb7c0` |
| **Signature** | `undefined FUN_004cb7c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb7c0\n0x4cb7d7"]
    BB1["Block 1\n0x4cb7f0\n0x4cb7f5"]
    BB2["Block 2\n0x4cb7f7\n0x4cb7fc"]
    BB3["Block 3\n0x4cb7fe\n0x4cb801"]
    BB4["Block 4\n0x4cb802\n0x4cb809"]
    BB5["Block 5\n0x4cb80b\n0x4cb821"]
    BB6["Block 6\n0x4cb826\n0x4cb840"]
    BB7["Block 7\n0x4cb842\n0x4cb84a"]
    BB8["Block 8\n0x4cb85f\n0x4cb868"]
    BB9["Block 9\n0x4cb84c\n0x4cb85d"]
    BB10["Block 10\n0x4cb86e\n0x4cb86e"]
    BB11["Block 11\n0x4cb874\n0x4cb878"]
    BB12["Block 12\n0x4cb7d9\n0x4cb7eb"]
    BB13["Block 13\n0x4cb87f\n0x4cb8af"]
    BB14["Block 14\n0x4cb8e4\n0x4cb8ea"]
    BB15["Block 15\n0x4cb8ec\n0x4cb8ef"]
    BB16["Block 16\n0x4cb923\n0x4cb93a"]
    BB17["Block 17\n0x4cb8f1\n0x4cb912"]
    BB18["Block 18\n0x4cb914\n0x4cb921"]
    BB19["Block 19\n0x4cb8b1\n0x4cb8e2"]
    BB20["Block 20\n0x4cb93f\n0x4cb941"]
    BB21["Block 21\n0x4cb981\n0x4cb986"]
    BB22["Block 22\n0x4cb988\n0x4cb9b2"]
    BB23["Block 23\n0x4cb9b7\n0x4cb9bf"]
    BB24["Block 24\n0x4cb943\n0x4cb947"]
    BB25["Block 25\n0x4cb949\n0x4cb94e"]
    BB26["Block 26\n0x4cb950\n0x4cb974"]
    BB27["Block 27\n0x4cb97b\n0x4cb980"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB24
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb7c0 | 0x4cb7d7 | 0 | 2 |
| 1 | 0x4cb7f0 | 0x4cb7f5 | 1 | 2 |
| 2 | 0x4cb7f7 | 0x4cb7fc | 1 | 2 |
| 3 | 0x4cb7fe | 0x4cb801 | 1 | 0 |
| 4 | 0x4cb802 | 0x4cb809 | 2 | 2 |
| 5 | 0x4cb80b | 0x4cb821 | 1 | 1 |
| 6 | 0x4cb826 | 0x4cb840 | 2 | 2 |
| 7 | 0x4cb842 | 0x4cb84a | 1 | 2 |
| 8 | 0x4cb85f | 0x4cb868 | 1 | 1 |
| 9 | 0x4cb84c | 0x4cb85d | 1 | 1 |
| 10 | 0x4cb86e | 0x4cb86e | 2 | 1 |
| 11 | 0x4cb874 | 0x4cb878 | 2 | 1 |
| 12 | 0x4cb7d9 | 0x4cb7eb | 1 | 1 |
| 13 | 0x4cb87f | 0x4cb8af | 2 | 2 |
| 14 | 0x4cb8e4 | 0x4cb8ea | 1 | 2 |
| 15 | 0x4cb8ec | 0x4cb8ef | 1 | 2 |
| 16 | 0x4cb923 | 0x4cb93a | 2 | 1 |
| 17 | 0x4cb8f1 | 0x4cb912 | 1 | 2 |
| 18 | 0x4cb914 | 0x4cb921 | 1 | 1 |
| 19 | 0x4cb8b1 | 0x4cb8e2 | 1 | 1 |
| 20 | 0x4cb93f | 0x4cb941 | 3 | 2 |
| 21 | 0x4cb981 | 0x4cb986 | 1 | 2 |
| 22 | 0x4cb988 | 0x4cb9b2 | 1 | 1 |
| 23 | 0x4cb9b7 | 0x4cb9bf | 2 | 0 |
| 24 | 0x4cb943 | 0x4cb947 | 2 | 2 |
| 25 | 0x4cb949 | 0x4cb94e | 1 | 2 |
| 26 | 0x4cb950 | 0x4cb974 | 1 | 1 |
| 27 | 0x4cb97b | 0x4cb980 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `piVar7` | local | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar8` | local | 3 |
| `unaff_EDI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x801980, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fed70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4cb530, 8) |
| call_arg | callee: (ram, 0x730510, 8) |
| call_arg | callee: (ram, 0x4cb730, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cb7c0["FUN_004cb7c0"]
    FUN_004cce60_caller["FUN_004cce60"]
    FUN_004cce60_caller --> FUN_004cb7c0
    FUN_00801980_callee["FUN_00801980"]
    FUN_004cb7c0 -->|"call"| FUN_00801980_callee
    None_callee[""]
    FUN_004cb7c0 --->|"indirect"| None_callee
    FUN_007fed70_callee["FUN_007fed70"]
    FUN_004cb7c0 -->|"call"| FUN_007fed70_callee
    None_callee[""]
    FUN_004cb7c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb7c0 --->|"indirect"| None_callee
    FUN_004cb530_callee["FUN_004cb530"]
    FUN_004cb7c0 -->|"call"| FUN_004cb530_callee
    FUN_00730510_callee["FUN_00730510"]
    FUN_004cb7c0 -->|"call"| FUN_00730510_callee
    thunk_FUN_0040a288_callee["thunk_FUN_0040a288"]
    FUN_004cb7c0 -->|"call"| thunk_FUN_0040a288_callee
    None_callee[""]
    FUN_004cb7c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb7c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cce60` | `—` | `0x4cce60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00801980` | `—` | `0x801980` | `0x4cb819` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb832` | Yes | No |  |
| `FUN_007fed70` | `—` | `0x7fed70` | `0x4cb8a2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb8df` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb90b` | Yes | No |  |
| `FUN_004cb530` | `—` | `0x4cb530` | `0x4cb919` | No | No |  |
| `FUN_00730510` | `—` | `0x730510` | `0x4cb935` | No | No |  |
| `thunk_FUN_0040a288` | `—` | `0x4cb730` | `0x4cb956` | No | Yes | FUN_0040a288 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb96b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cb99a` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 182 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccee7` | FUN_004cce60 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
