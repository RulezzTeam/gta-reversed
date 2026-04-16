# Function: `FID_conflict:_AfxIsEqualGUID`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487f2c` |
| **Signature** | `undefined FID_conflict:_AfxIsEqualGUID(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Multiple Matches With Different Base Names
 int __cdecl ATL::InlineIsEqualGUID(struct _GUID const &,struct _GUID const &)
 int __cdecl _AfxIsEqualGUID(struct _GUID const &,struct _GUID const &)
 _InlineIsEqualGUID

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x1487f2c\n0x1487f3a"]
    BB1["Block 1\n0x1487f3c\n0x1487f48"]
    BB2["Block 2\n0x1487f4a\n0x1487f56"]
    BB3["Block 3\n0x1487f58\n0x1487f64"]
    BB4["Block 4\n0x1487f6f\n0x1487f6f"]
    BB5["Block 5\n0x1487f66\n0x1487f6d"]
    BB6["Block 6\n0x1487f76\n0x1487f7c"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487f2c | 0x1487f3a | 0 | 2 |
| 1 | 0x1487f3c | 0x1487f48 | 1 | 2 |
| 2 | 0x1487f4a | 0x1487f56 | 1 | 2 |
| 3 | 0x1487f58 | 0x1487f64 | 1 | 2 |
| 4 | 0x1487f6f | 0x1487f6f | 4 | 1 |
| 5 | 0x1487f66 | 0x1487f6d | 1 | 1 |
| 6 | 0x1487f76 | 0x1487f7c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FID_conflict__AfxIsEqualGUID["FID_conflict:_AfxIsEqualGUID"]
    FUN_0148a01c_caller["FUN_0148a01c"]
    FUN_0148a01c_caller --> FID_conflict__AfxIsEqualGUID
    FUN_01487dfc_caller["FUN_01487dfc"]
    FUN_01487dfc_caller --> FID_conflict__AfxIsEqualGUID
    FUN_01487f8c_caller["FUN_01487f8c"]
    FUN_01487f8c_caller --> FID_conflict__AfxIsEqualGUID
    FUN_0148831c_caller["FUN_0148831c"]
    FUN_0148831c_caller --> FID_conflict__AfxIsEqualGUID
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148a01c` | `—` | `0x148a01c` |
| `FUN_01487dfc` | `—` | `0x1487dfc` |
| `FUN_01487f8c` | `—` | `0x1487f8c` |
| `FUN_0148831c` | `—` | `0x148831c` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487e55` | FUN_01487dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488022` | FUN_01487f8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488359` | FUN_0148831c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a0b0` | FUN_0148a01c | — | UNCONDITIONAL_CALL | Yes | Yes |
