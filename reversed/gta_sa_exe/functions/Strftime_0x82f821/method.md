# Function: `__Strftime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82f821` |
| **Signature** | `size_t __Strftime(char * param_1, size_t _Maxsize, char * param_3, tm * param_4, void * param_5)` |
| **Return Type** | `typedef size_t uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 __Strftime

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | char * | stack[4] |
| 1 | _Maxsize | typedef size_t uint | stack[8] |
| 2 | param_3 | char * | stack[12] |
| 3 | param_4 | tm * | stack[16] |
| 4 | param_5 | void * | stack[20] |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x82f821\n0x82f832"]
    BB1["Block 1\n0x82f834\n0x82f834"]
    BB2["Block 2\n0x82f839\n0x82f852"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82f821 | 0x82f832 | 0 | 2 |
| 1 | 0x82f834 | 0x82f834 | 1 | 1 |
| 2 | 0x82f839 | 0x82f852 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Maxsize` | param | 1 |
| `p_Var1` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `ptVar2` | local | 3 |
| `sVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | tm * |
| parameter | param_5 | void * |
| parameter | param_1 | char * |
| parameter | _Maxsize | typedef size_t uint |
| parameter | param_3 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x827b3d, 8) |
| call_arg | callee: (ram, 0x825456, 8) |
| call_arg | callee: (ram, 0x82f77d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __Strftime["__Strftime"]
    __getptd_callee["__getptd"]
    __Strftime -->|"call"| __getptd_callee
    ___updatetlocinfo_callee["___updatetlocinfo"]
    __Strftime -->|"call"| ___updatetlocinfo_callee
    FUN_0082f77d_callee["FUN_0082f77d"]
    __Strftime -->|"call"| FUN_0082f77d_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__getptd` | `—` | `0x827b3d` | `0x82f824` | No | No |  |
| `___updatetlocinfo` | `—` | `0x825456` | `0x82f834` | No | No |  |
| `FUN_0082f77d` | `—` | `0x82f77d` | `0x82f849` | No | No |  |
